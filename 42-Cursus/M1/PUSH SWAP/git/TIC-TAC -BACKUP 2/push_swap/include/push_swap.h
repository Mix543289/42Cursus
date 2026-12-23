/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 01:25:35 by dcharbon          #+#    #+#             */
/*   Updated: 2026/11/28 06:58:11 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include "ps_struct.h"
# include "ps_sort.h"
# include "ps_ops.h"

void    bench_init(t_stats *stats);
void    bench_add(t_stats *stats, int operation);
void    bench_report(t_stats *stats, t_flag mode);

int			parse_limits(long long *result, int digit, int sign);
int			parse_int(const char *str, size_t len, int *out);
// static int	parse_set_mode(t_app *app, t_flag flag, int *seen);
t_flag		parse_flag_kind(const char *arg);
#endif
