
#include "../include/push_swap.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define OUTPUT_SIZE 10000000
#define TEST_COUNT 5
#define SORT_COUNT 3

typedef void (*t_sort_fn)(t_stack *, t_stack *, t_stats *);

typedef struct s_result
{
    char    *name;
    long    operations;
    double  time_ms;
    int     valid;
}   t_result;

typedef struct s_benchmark
{
    int         size;
    t_result    results[SORT_COUNT];
}   t_benchmark;

char        g_output[OUTPUT_SIZE];
int         g_output_len = 0;
t_benchmark g_results[TEST_COUNT];

void store_output(const char *str)
{
    int i;

    i = 0;
    while (str[i] && g_output_len < OUTPUT_SIZE - 1)
    {
        g_output[g_output_len] = str[i];
        g_output_len++;
        i++;
    }
    g_output[g_output_len] = '\0';
}

void stack_init(t_stack *stack)
{
    stack->head = NULL;
    stack->tail = NULL;
    stack->size = 0;
}

void stack_clear(t_stack *stack)
{
    t_node *node;
    t_node *next;

    node = stack->head;
    while (node)
    {
        next = node->next;
        free(node);
        node = next;
    }
    stack_init(stack);
}

int stack_add_back(t_stack *stack, int rank)
{
    t_node *node;

    node = malloc(sizeof(t_node));
    if (!node)
        return (0);
    node->rank = rank;
    node->value = rank * 17 - 3000;
    node->next = NULL;
    node->prev = stack->tail;
    if (stack->tail)
        stack->tail->next = node;
    else
        stack->head = node;
    stack->tail = node;
    stack->size++;
    return (1);
}

int stack_build(t_stack *stack, int *values, int size)
{
    int i;

    stack_init(stack);
    i = 0;
    while (i < size)
    {
        if (!stack_add_back(stack, values[i]))
        {
            stack_clear(stack);
            return (0);
        }
        i++;
    }
    return (1);
}

void make_permutation(int *values, int size)
{
    int i;
    int j;
    int tmp;

    i = 0;
    while (i < size)
    {
        values[i] = i;
        i++;
    }
    i = size - 1;
    while (i > 0)
    {
        j = rand() % (i + 1);
        tmp = values[i];
        values[i] = values[j];
        values[j] = tmp;
        i--;
    }
}

int stack_is_sorted(t_stack *stack)
{
    t_node *node;

    if (!stack || stack->size < 0)
        return (0);
    node = stack->head;
    while (node && node->next)
    {
        if (node->rank > node->next->rank)
            return (0);
        node = node->next;
    }
    return (1);
}

int stack_is_valid(t_stack *stack, int expected_size)
{
    t_node *node;
    t_node *previous;
    int count;

    node = stack->head;
    previous = NULL;
    count = 0;
    while (node)
    {
        if (node->prev != previous)
            return (0);
        previous = node;
        node = node->next;
        count++;
    }
    return (count == expected_size && previous == stack->tail
        && stack->size == expected_size);
}

t_result run_test(char *name, t_sort_fn sort,
    int *values, int size)
{
    t_stack a;
    t_stack b;
    t_stats stats = {0};
    t_result result;
    clock_t start;
    clock_t end;

    result.name = name;
    result.operations = 0;
    result.time_ms = 0;
    result.valid = 0;
    stack_init(&a);
    stack_init(&b);
    if (!stack_build(&a, values, size))
        return (result);
    stats.write = 1;
    start = clock();
    sort(&a, &b, &stats);
    end = clock();
    result.time_ms = 1000.0 * (end - start) / CLOCKS_PER_SEC;
    result.operations = stats.total;
    result.valid = stack_is_sorted(&a) && b.size == 0
        && stack_is_valid(&a, size) && stack_is_valid(&b, 0);
    stack_clear(&a);
    stack_clear(&b);
    return (result);
}

void print_result(t_result result)
{
    printf("| %-10s | %10ld | %10.3f ms | %-6s |\n",
        result.name, result.operations, result.time_ms,
        result.valid ? "OK" : "KO");
}

void run_size_tests(int size, int index)
{
    int *values;

    values = malloc(sizeof(int) * size);
    if (!values)
        return ;
    make_permutation(values, size);
    g_results[index].size = size;
    g_results[index].results[0] = run_test("Simple",
            sort_simple, values, size);
    g_results[index].results[1] = run_test("Medium",
            sort_medium, values, size);
    g_results[index].results[2] = run_test("Complex",
            sort_complex, values, size);
    free(values);
}

void print_operations(void)
{
    printf("\n========== ALL OPERATIONS ==========\n");
    printf("%s", g_output);
    printf("\n========== END OPERATIONS ==========\n");
}

void print_benchmark(void)
{
    int i;
    int j;

    printf("\n========== FINAL BENCHMARK ==========\n");
    i = 0;
    while (i < TEST_COUNT)
    {
        printf("\n========== %d ELEMENTS ==========\n",
            g_results[i].size);
        printf("+------------+------------+--------------+--------+\n");
        printf("| Algorithm  | Operations | Time         | Result |\n");
        printf("+------------+------------+--------------+--------+\n");
        j = 0;
        while (j < SORT_COUNT)
        {
            print_result(g_results[i].results[j]);
            j++;
        }
        printf("+------------+------------+--------------+--------+\n");
        i++;
    }
    printf("\n=============== END OF TESTS ===============\n");
}

int main(void)
{
    srand((unsigned int)time(NULL));
    run_size_tests(3, 0);
    run_size_tests(5, 1);
    run_size_tests(10, 2);
    run_size_tests(100, 3);
    run_size_tests(500, 4);
    print_operations();
    print_benchmark();
    return (0);
}
