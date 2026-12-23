/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 06:55:12 by marvin            #+#    #+#             */
/*   Updated: 2026/11/28 06:55:12 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../include/push_swap.h"

static int	get_chunk_size(int size)
{
	if (size <= 100)
		return (size / 20 + 10);
	return (size / 20 + 10);
}

static void	push_chunk_b(t_stack *a, t_stack *b, t_stats *stats,
		t_chunk *chunk)
{
	int	left;
	int	check;

	if (!a || !a->head || !stats || !b || !chunk)
		return ;
	left = chunk->end - chunk->start;
	check = a->size;
	while (left > 0 && check > 0 && a->head)
	{
		if (a->head->rank >= chunk->start
			&& a->head->rank < chunk->end)
		{
			pb(a, b, stats);
			left--;
		}
		else
			ra(a, stats);
		check--;
	}
}

static int medium_max_position(t_stack *b)
{
    t_node  *node;
    int     max;
    int     pos;
    int     max_pos;

    node = b->head;
    max = node->rank;
    pos = 0;
    max_pos = 0;
    while (node)
    {
        if (node->rank > max)
        {
            max = node->rank;
            max_pos = pos;
        }
        node = node->next;
        pos++;
    }
    return (max_pos);
}

static void push_max_a(t_stack *a, t_stack *b, t_stats *stats)
{
    int pos;

    if (!a || !b || !b->head || !stats)
        return ;
    pos = medium_max_position(b);
    if (pos <= b->size / 2)
    {
        while (pos-- > 0)
            rb(b, stats);
    }
    else
    {
        pos = b->size - pos;
        while (pos-- > 0)
            rrb(b, stats);
    }
    pa(a, b, stats);
}

static void	push_chunks_a(t_stack *a, t_stack *b, t_stats *stats)
{
	while (b->size > 0)
		push_max_a(a, b, stats);
}

void	sort_medium(t_stack *a, t_stack *b, t_stats *stats)
{
	int		size;
	int		chunk;
	t_chunk	range;

	if (!a || !b || !stats || !a->head)
		return ;
	size = a->size;
	chunk = get_chunk_size(size);
	range.start = 0;
	while (range.start < size)
	{
		range.end = range.start + chunk;
		if (range.end > size)
			range.end = size;
		push_chunk_b(a, b, stats, &range);
		range.start += chunk;
	}
	if (b->size != size)
		return ;
	push_chunks_a(a, b, stats);
}
