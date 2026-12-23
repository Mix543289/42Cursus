/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 01:52:32 by lragot            #+#    #+#             */
/*   Updated: 2026/11/07 01:24:17 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"


static char *int_min(void)
{
	char *result;
	result = malloc(12 * sizeof(char));
	if (!result)
		return (0);
	result[0] = '8';
	result[1] = '4';
	result[2] = '6';
	result[3] = '3';
	result[4] = '8';
	result[5] = '4';
	result[6] = '7';
	result[7] = '4';
	result[8] = '1';
	result[9] = '2';
	result[10] = '\0';
	return (result);
}

static void malloc_int(char **result)
{
	*result = malloc(12 * sizeof(char));
	if (!(*result))
		return ;
}

static char *convert_int(const int nb)
{
	char	*result;
	int		c;
	int		i;

	malloc_int(&result);
	c = nb;
	i = 0;
	if (c == -2147483648)
		return (int_min());
	if (c < 0)
		c = -c;
	if (c == 0)
	{
		result[i] = c + '0';
		i++;
	}
	while (c > 0)
	{
		result[i] = c % 10 + '0';
		c /= 10;
		i++;
	}
	result[i] = '\0';
	return (result);
}

size_t	ft_putnbr(const int nb)
{
    char *retrn;

    retrn = convert_int(nb);
	reverse_int(retrn, nb);
    int size;
    size = ft_strlen(retrn);
    write(1, retrn, size);
    return(size);    
}

