/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench_report.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/26 10:18:43 by username         #+#    #+#              */
/*   Updated: 2026/11/27 01:22:30 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

static void	bench_print_strategy(t_flag mode)
{
	if (mode == MODE_SIMPLE)
		ft_putstr_fd("Simple / O(n²)", 2);
	else if (mode == MODE_MEDIUM)
		ft_putstr_fd("Medium / O(n√n)", 2);
	else if (mode == MODE_COMPLEX)
		ft_putstr_fd("Complex / O(n log n)", 2);
	else if (mode == MODE_ADAPTIVE)
		ft_putstr_fd("Adaptive", 2);
}

static void	bench_print_operations(t_stats *stats)
{
	int		i;
	char	*ops[11];

	ops[0] = "sa";
	ops[1] = "sb";
	ops[2] = "ss";
	ops[3] = "pa";
	ops[4] = "pb";
	ops[5] = "ra";
	ops[6] = "rb";
	ops[7] = "rr";
	ops[8] = "rra";
	ops[9] = "rrb";
	ops[10] = "rrr";
	i = 0;
	ft_putstr_fd("[bench] ", 2);
	while (i < 11)
	{
		if (i == 5)
		{
			ft_putchar_fd('\n', 2);
			ft_putstr_fd("[bench] ", 2);
		}
		ft_putstr_fd(ops[i], 2);
		ft_putstr_fd(": ", 2);
		ft_putnbr_fd(stats->counts[i], 2);
		ft_putstr_fd("  ", 2);
		i++;
	}
	ft_putchar_fd('\n', 2);
}

static void	bench_print_disorder(double disorder)
{
	int	disord;
	int	decimal;

	disord = (int)(disorder * 10000 + 0.5);
	decimal = disord % 100;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(disord / 100, 2);
	ft_putchar_fd('.', 2);
	if (decimal < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(decimal, 2);
	ft_putstr_fd("%\n", 2);
}

static void	bench_print_used_strategy(t_stats *stats, t_flag mode)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (mode == MODE_ADAPTIVE)
	{
		ft_putstr_fd("Adaptive -> ", 2);
		bench_print_strategy(stats->used_mode);
	}
	else
		bench_print_strategy(mode);
	ft_putchar_fd('\n', 2);
}

void	bench_report(t_stats *stats, t_flag mode)
{
	if (!stats)
		return ;
	bench_print_disorder(stats->disorder);
	bench_print_used_strategy(stats, mode);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(stats->total, 2);
	ft_putchar_fd('\n', 2);
	bench_print_operations(stats);
}

// static void bench_test_fill(t_stats *stats, double disorder,
//     long counts[11], t_flag used_mode)
// {
//     int i;

//     stats->total = 0;
//     stats->disorder = disorder;
//     stats->write = 0;
//     stats->used_mode = used_mode;
//     i = 0;
//     while (i < 11)
//     {
//         stats->counts[i] = counts[i];
//         stats->total += counts[i];
//         i++;
//     }
// }

// int main(void)
// {
//     t_stats stats;
//     t_stats stats2;
//     t_stats stats3;
//     t_stats stats4;
//     long counts1[11] = {2, 1, 0, 8, 8, 5, 4, 3, 2, 1, 1};
//     long counts2[11] = {0, 0, 1, 12, 12, 10, 9, 7, 8, 6, 5};
//     long counts3[11] = {1, 2, 1, 6, 6, 4, 3, 2, 3, 2, 1};
//     long counts4[11] = {3, 2, 1, 20, 20, 15, 13, 10, 12, 9, 8};

//     bench_test_fill(&stats, 0.40, counts1, MODE_MEDIUM);
//     bench_report(&stats, MODE_ADAPTIVE);

//     bench_test_fill(&stats2, 0.85, counts2, MODE_SIMPLE);
//     bench_report(&stats2, MODE_SIMPLE);

//     bench_test_fill(&stats3, 0.20, counts3, MODE_MEDIUM);
//     bench_report(&stats3, MODE_MEDIUM);

//     bench_test_fill(&stats4, 0.65, counts4, MODE_COMPLEX);
//     bench_report(&stats4, MODE_COMPLEX);
//     return (0);
// }
