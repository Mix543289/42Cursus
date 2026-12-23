/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 06:55:21 by marvin            #+#    #+#             */
/*   Updated: 2026/11/28 06:55:21 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../include/push_swap.h"

void	rotate_max(t_stack *b, t_stats *stats, int pos, int reverse)
{
	int	i;

	i = 0;
	if (reverse)
	{
		while (i < b->size - pos)
		{
			rrb(b, stats);
			i++;
		}
	}
	else
	{
		while (i < pos)
		{
			rb(b, stats);
			i++;
		}
	}
}
