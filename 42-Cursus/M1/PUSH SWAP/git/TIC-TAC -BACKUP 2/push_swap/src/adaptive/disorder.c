/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   disorder.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/24 21:52:01 by username         #+#    #+#              */
/*   Updated: 2026/11/27 01:24:34 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

float	compute_disorder(t_stack a)
{
	int	mistake;
	int	total_pairs;
	int	i;
	int	j;
	int	size;

	mistake = 0;
	total_pairs = 0;
	i = 0;
	size = count(a) - 1;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			total_pairs += 1;
		}
		if (a[i] > a[j])
			mistakes += 1;
	}
	return (mistakes / total_pairs);
}
