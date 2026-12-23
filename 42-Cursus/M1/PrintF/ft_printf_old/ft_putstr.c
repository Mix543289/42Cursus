/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 01:50:48 by lragot            #+#    #+#             */
/*   Updated: 2026/11/06 01:12:06 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t ft_putstr(int type, const char *str)
{
	size_t i;
	i = 0;
	if(type == 99)
	{
		write(1, &str[i], 1);
		return (1);
	}
	if(type == 115)
		while (str[i])
		{
			write(1,&str[i], 1);
			i++;
		}
	return(i);		
}