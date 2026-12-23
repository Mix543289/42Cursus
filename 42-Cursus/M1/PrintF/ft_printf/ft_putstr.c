/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 01:50:48 by lragot            #+#    #+#             */
/*   Updated: 2026/11/07 01:30:58 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

size_t ft_putchar(int c)
{
	write(1, &c, 1);
	return (1);
}

size_t ft_putstr(const char *str)
{
	size_t i;
	i = 0;
	while (str[i])
	{
		write(1,&str[i], 1);
		i++;
	}
	return(i);		
}