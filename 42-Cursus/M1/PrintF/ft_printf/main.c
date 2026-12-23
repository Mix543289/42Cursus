
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <limits.h>
#include "libftprintf.h"

#define GREEN "\033[32m"
#define RED "\033[31m"
#define CYAN "\033[36m"
#define RESET "\033[0m"

#define BUFFER_SIZE 4096
#define MAX_FAILED 100

int total_tests = 0;
int tests_ok = 0;
int tests_ko = 0;

typedef struct s_failed
{
    char    conversion[32];
    int     number;
    int     expected;
    int     actual;
}   t_failed;

t_failed failed[MAX_FAILED];

int start_capture(FILE **file)
{
    int saved;

    fflush(stdout);
    saved = dup(STDOUT_FILENO);
    if (saved == -1)
        return (-1);
    *file = tmpfile();
    if (*file == NULL)
    {
        close(saved);
        return (-1);
    }
    if (dup2(fileno(*file), STDOUT_FILENO) == -1)
    {
        close(saved);
        fclose(*file);
        return (-1);
    }
    return (saved);
}

size_t end_capture(FILE *file, int saved, char *buffer)
{
    size_t len;

    fflush(stdout);
    dup2(saved, STDOUT_FILENO);
    close(saved);
    rewind(file);
    len = fread(buffer, 1, BUFFER_SIZE, file);
    fclose(file);
    return (len);
}

void print_output(const char *buffer, size_t len)
{
    size_t i;

    i = 0;
    printf("\"");
    while (i < len)
    {
        if (buffer[i] == '\n')
            printf("\\n");
        else if (buffer[i] == '\t')
            printf("\\t");
        else if (buffer[i] == '\r')
            printf("\\r");
        else if (buffer[i] == '\0')
            printf("\\0");
        else if ((unsigned char)buffer[i] < 32
            || (unsigned char)buffer[i] > 126)
            printf("\\x%02x", (unsigned char)buffer[i]);
        else
            printf("%c", buffer[i]);
        i++;
    }
    printf("\"");
}

void print_summary(void)
{
    int i;

    printf("\n");
    printf(CYAN "========================================\n");
    printf("              TEST SUMMARY\n");
    printf("========================================\n" RESET);
    printf("Total tests : %d\n", total_tests);
    printf(GREEN "Tests OK    : %d\n" RESET, tests_ok);
    printf(RED "Tests KO    : %d\n" RESET, tests_ko);
    if (total_tests > 0)
        printf("Success     : %d%%\n",
            (tests_ok * 100) / total_tests);
    if (tests_ko > 0)
    {
        printf("\n" RED "FAILED TESTS:\n" RESET);
        i = 0;
        while (i < tests_ko && i < MAX_FAILED)
        {
            printf("- %s : test #%d\n",
                failed[i].conversion, failed[i].number);
            printf("  Expected return : %d\n", failed[i].expected);
            printf("  Actual return   : %d\n", failed[i].actual);
            i++;
        }
    }
    printf(CYAN "========================================\n" RESET);
    if (tests_ko == 0)
        printf(GREEN "       ALL TESTS PASSED !\n" RESET);
    else
        printf(RED "       SOME TESTS FAILED !\n" RESET);
    printf(CYAN "========================================\n" RESET);
}

#define TEST(fmt, ...) \
do \
{ \
    FILE *file; \
    int saved; \
    int real; \
    int mine; \
    size_t real_len; \
    size_t mine_len; \
    char expected[BUFFER_SIZE]; \
    char actual[BUFFER_SIZE]; \
    int result; \
    total_tests++; \
    saved = start_capture(&file); \
    if (saved == -1) \
    { \
        printf(RED "Capture error!\n" RESET); \
        return (1); \
    } \
    real = printf(fmt, ##__VA_ARGS__); \
    real_len = end_capture(file, saved, expected); \
    saved = start_capture(&file); \
    if (saved == -1) \
    { \
        printf(RED "Capture error!\n" RESET); \
        return (1); \
    } \
    mine = ft_printf(fmt, ##__VA_ARGS__); \
    mine_len = end_capture(file, saved, actual); \
    result = (real == mine && real_len == mine_len \
        && memcmp(expected, actual, real_len) == 0); \
    if (result) \
    { \
        tests_ok++; \
        printf(GREEN "%-5s [OK]\n" RESET, #fmt); \
    } \
    else \
    { \
        tests_ko++; \
        if (tests_ko <= MAX_FAILED) \
        { \
            snprintf(failed[tests_ko - 1].conversion, 32, "%s", #fmt); \
            failed[tests_ko - 1].number = total_tests; \
            failed[tests_ko - 1].expected = real; \
            failed[tests_ko - 1].actual = mine; \
        } \
        printf(RED "%-5s [KO]\n" RESET, #fmt); \
        printf("  - result:        "); \
        print_output(actual, mine_len); \
        printf("\n  - needed:        "); \
        print_output(expected, real_len); \
        printf("\n  - return:        %d", mine); \
        printf("\n  - needed return: %d\n", real); \
    } \
} while (0)

int main(void)
{
    char *str;
    char c;
    int number;
    int max;

    str = "Hello World!";
    c = 'A';
    number = 42;
    max = INT_MAX;

    printf(CYAN "\n========== TEST %%s ==========\n" RESET);
    TEST("%s", "Hello");
    TEST("%s", "");
    TEST("%s", "42");
    TEST("%s", "Hello World!");
    TEST("%s", "FunPlay");
    TEST("%s", "abcdefghijklmnopqrstuvwxyz");
    TEST("%s", "Test\nNewline");
    TEST("%s", "123456789");
    TEST("%s", str);
    TEST("%s", "NULL");

    printf(CYAN "\n========== TEST %%c ==========\n" RESET);
    TEST("%c", 'A');
    TEST("%c", 'Z');
    TEST("%c", 'a');
    TEST("%c", '0');
    TEST("%c", ' ');
    TEST("%c", '\n');
    TEST("%c", '\t');
    TEST("%c", '\0');
    TEST("%c", 127);
    TEST("%c", c);

    printf(CYAN "\n========== TEST %%d ==========\n" RESET);
    TEST("%d", 0);
    TEST("%d", 1);
    TEST("%d", -1);
    TEST("%d", 42);
    TEST("%d", -42);
    TEST("%d", 123456);
    TEST("%d", -123456);
    TEST("%d", INT_MAX);
    TEST("%d", INT_MIN);
    TEST("%d", number);

    printf(CYAN "\n========== TEST %%i ==========\n" RESET);
    TEST("%i", 0);
    TEST("%i", 1);
    TEST("%i", -1);
    TEST("%i", 42);
    TEST("%i", -42);
    TEST("%i", 123456);
    TEST("%i", -123456);
    TEST("%i", INT_MAX);
    TEST("%i", INT_MIN);
    TEST("%i", -2147483647);

    printf(CYAN "\n========== TEST %%u ==========\n" RESET);
    TEST("%u", 0u);
    TEST("%u", 1u);
    TEST("%u", 420u);
    TEST("%u", 123u);
    TEST("%u", 999u);
    TEST("%u", 123456u);
    TEST("%u", UINT_MAX);
    TEST("%u", 2147483648u);
    TEST("%u", 4000000000u);
    TEST("%u", 4294967295u);

    printf(CYAN "\n========== TEST %%p ==========\n" RESET);
    TEST("%p", (void *)0);
    TEST("%p", (void *)&str);
    TEST("%p", (void *)&c);
    TEST("%p", (void *)&number);
    TEST("%p", (void *)&max);
    TEST("%p", (void *)"Hello");
    TEST("%p", (void *)"FunPlay");
    TEST("%p", (void *)&failed);
    TEST("%p", (void *)&total_tests);
    TEST("%p", (void *)&tests_ok);

    printf(CYAN "\n========== TEST %%x ==========\n" RESET);
    TEST("%x", 0u);
    TEST("%x", 1u);
    TEST("%x", 10u);
    TEST("%x", 15u);
    TEST("%x", 16u);
    TEST("%x", 42u);
    TEST("%x", 255u);
    TEST("%x", 4096u);
    TEST("%x", (unsigned int)INT_MAX);
    TEST("%x", UINT_MAX);

    printf(CYAN "\n========== TEST %%X ==========\n" RESET);
    TEST("%X", 0u);
    TEST("%X", 1u);
    TEST("%X", 10u);
    TEST("%X", 15u);
    TEST("%X", 16u);
    TEST("%X", 42u);
    TEST("%X", 255u);
    TEST("%X", 4096u);
    TEST("%X", (unsigned int)INT_MAX);
    TEST("%X", UINT_MAX);

    printf(CYAN "\n========== TEST %%%% ==========\n" RESET);
    TEST("%%");
    TEST("%%%%");
    TEST("%%%%%%");
    TEST("Hello %% World");
    TEST("42 %% School");
    TEST("%% %% %%");
    TEST("100%%%%");
    TEST("%%%% FunPlay %%%% ");
    TEST("Test %% end");
    TEST("%%%%%% END");

    print_summary();
    return (tests_ko != 0);
}
