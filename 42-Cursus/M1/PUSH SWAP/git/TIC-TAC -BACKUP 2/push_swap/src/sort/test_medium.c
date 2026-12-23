
#include "../../include/push_swap.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <limits.h>

typedef struct s_test_result
{
	char	name[40];
	int		size;
	long	ops;
	int		success;
}	t_test_result;

static int	init_stack(t_stack *stack, int *values, int size)
{
	t_node	*node;
	int		i;
	int		j;

	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
	i = 0;
	while (i < size)
	{
		node = malloc(sizeof(t_node));
		if (!node)
			return (0);
		node->value = values[i];
		node->rank = 0;
		j = 0;
		while (j < size)
		{
			if (values[j] < values[i])
				node->rank++;
			j++;
		}
		node->next = NULL;
		node->prev = stack->tail;
		if (stack->tail)
			stack->tail->next = node;
		else
			stack->head = node;
		stack->tail = node;
		stack->size++;
		i++;
	}
	return (1);
}

static void	free_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*next;

	node = stack->head;
	while (node)
	{
		next = node->next;
		free(node);
		node = next;
	}
	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
}

static int	is_valid_stack(t_stack *stack)
{
	t_node	*node;

	if (stack->size == 0)
		return (!stack->head && !stack->tail);
	if (!stack->head || !stack->tail)
		return (0);
	node = stack->head;
	while (node->next)
	{
		if (node->next->prev != node
			|| node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (node == stack->tail && !stack->tail->next);
}

static void	run_test(t_test_result *result, int *values, int size)
{
	t_stack	a;
	t_stack	b;
	t_stats	stats;

	memset(&a, 0, sizeof(a));
	memset(&b, 0, sizeof(b));
	memset(&stats, 0, sizeof(stats));
	if (!init_stack(&a, values, size))
		result->success = 0;
	else
	{
		sort_medium(&a, &b, &stats);
		result->success = (is_valid_stack(&a)
				&& b.size == 0 && !b.head && !b.tail
				&& a.size == size);
	}
	result->size = size;
	result->ops = stats.total;
	free_stack(&a);
	free_stack(&b);
}

static void	fill_random(int *values, int size)
{
	int	i;
	int	j;
	int	tmp;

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

static void	print_results(t_test_result *results, int total)
{
	int	i;
	int	ok;
	int	ko;

	i = 0;
	ok = 0;
	ko = 0;
	printf("\n========== MEDIUM SORT TESTS ==========\n");
	while (i < total)
	{
		if (results[i].success)
		{
			printf("[OK] ");
			ok++;
		}
		else
		{
			printf("[KO] ");
			ko++;
		}
		printf("%-25s | %3d elements | %ld ops\n",
			results[i].name, results[i].size, results[i].ops);
		i++;
	}
	printf("=======================================\n");
	printf("TOTAL: %d | OK: %d | KO: %d\n",
		total, ok, ko);
}

int	main(void)
{
	int				values[500];
	int				empty[1] = {0};
	int				one[1] = {42};
	int				two[2] = {2, 1};
	int				three[3] = {3, 1, 2};
	int				four[4] = {4, 2, 1, 3};
	int				sorted[5] = {1, 2, 3, 4, 5};
	int				reverse[5] = {5, 4, 3, 2, 1};
	int				mixed[6] = {42, -3, 17, 8, 0, 25};
	int				medium[18];
	int				extremes[5] = {INT_MIN, 0, INT_MAX, -1, 1};
	t_test_result	results[50];
	int				i;

	srand(time(NULL));
	memset(results, 0, sizeof(results));
	i = 0;
	strcpy(results[i].name, "Empty");
	run_test(&results[i++], empty, 0);
	strcpy(results[i].name, "One element");
	run_test(&results[i++], one, 1);
	strcpy(results[i].name, "Two elements");
	run_test(&results[i++], two, 2);
	strcpy(results[i].name, "Three elements");
	run_test(&results[i++], three, 3);
	strcpy(results[i].name, "Four elements");
	run_test(&results[i++], four, 4);
	strcpy(results[i].name, "Already sorted");
	run_test(&results[i++], sorted, 5);
	strcpy(results[i].name, "Reverse sorted");
	run_test(&results[i++], reverse, 5);
	strcpy(results[i].name, "Mixed values");
	run_test(&results[i++], mixed, 6);
	i = 8;
	while (i < 26)
	{
		if (i == 8)
			strcpy(results[i].name, "18 elements");
		else if (i == 9)
			strcpy(results[i].name, "Extreme values");
		if (i == 8)
		{
			int	j = 0;
			while (j < 18)
			{
				medium[j] = 18 - j;
				j++;
			}
			run_test(&results[i], medium, 18);
		}
		else if (i == 9)
			run_test(&results[i], extremes, 5);
		else
		{
			sprintf(results[i].name, "Random 100 - #%d", i - 9);
			fill_random(values, 100);
			run_test(&results[i], values, 100);
		}
		i++;
	}
	while (i < 50)
	{
		sprintf(results[i].name, "Random 500 - #%d", i - 25);
		fill_random(values, 500);
		run_test(&results[i], values, 500);
		i++;
	}
	print_results(results, 50);
	return (0);
}
