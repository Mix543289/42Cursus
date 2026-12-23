/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_struct.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 22:58:11 by username          #+#    #+#             */
/*   Updated: 2026/11/30 02:02:26 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PS_STRUCT_H
# define PS_STRUCT_H

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	t_node	*tail;
	int		size;
}	t_stack;

typedef enum e_flag
{
	MODE_ADAPTIVE,
	MODE_SIMPLE,
	MODE_MEDIUM,
	MODE_COMPLEX
}	t_flag;

typedef struct s_options
{
	t_flag	mode;
	int		bench;
}	t_options;

typedef struct s_stats
{
	long	counts[11];
	long	total;
	double	disorder;
	int		write;
	t_flag	used_mode;
}	t_stats;

typedef struct s_app
{
	t_stack		a;
	t_stack		b;
	t_options	options;
	t_stats		stats;
	int			initial_size;
}	t_app;

typedef struct s_chunk
{
	int	start;
	int	end;
}	t_chunk;

typedef struct s_move
{
    int pos_a;
    int pos_b;
    int cost_a;
    int cost_b;
    int total;
}   t_move;

#endif
