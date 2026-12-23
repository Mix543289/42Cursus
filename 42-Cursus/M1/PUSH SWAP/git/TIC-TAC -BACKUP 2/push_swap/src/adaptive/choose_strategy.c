/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   choose_strategy.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/24 21:53:01 by username         #+#    #+#              */
/*   Updated: 2026/11/27 01:22:24 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_node	*current;

	if (!stack || !stack->head)
		return (1);
	current = stack->head;
	while (current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}

float	dispatcher(t_app *app)
{
	float	percent;

	percent = compute_disorder(&app->a);
	if (is_sorted(&app->a))
		return (percent);
	if (app->a.size < 5)
		sort_small(&app->a, &app->b, &app->stats);
	else if (percent < 0.2)
		sort_simple(&app->a, &app->b, &app->stats);
	else if (percent < 0.5)
		sort_medium(&app->a, &app->b, &app->stats);
	else
		sort_complex(&app->a, &app->b, &app->stats);
	return (percent);
}
