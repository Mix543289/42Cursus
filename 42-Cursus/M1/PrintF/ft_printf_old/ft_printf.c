/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 20:22:48 by username          #+#    #+#             */
/*   Updated: 2026/11/06 02:44:47 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_check_format(va_list *args, char c)
{
	if (c == 'c' || c == 's')
		return (ft_putstr(c,va_arg(*args, char *)));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	if (c == 'u')
		return (ft_putunbr(va_arg(*args, unsigned int)));
	if (c == 'x' || c == 'X')
		return (ft_puthexa(c, va_arg(*args, unsigned int)));
	if (c == 'p')
		return (ft_putadress(va_arg(*args, void *)));
	if (c == '%')
		return (ft_putstr('c',"%"));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start(args, str);
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			count += ft_check_format(&args, str[i]);
		}
		else
			count += write(1, &str[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}


int main(void)
{
	ft_printf("test %d %s %d %s %d %s %d", 21478348, "hello", 21478348, "hello", 21478348, "hello", 21478348);
}