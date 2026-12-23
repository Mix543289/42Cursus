/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 20:46:17 by lragot            #+#    #+#             */
/*   Updated: 2026/11/07 01:17:57 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libftprintf.h"

static char *convert_uns_int(const unsigned int nb)
{
	char	*result;
	unsigned int    c;
	int		i;

	c = nb;
	i = 0;
	result = malloc(12 * sizeof(char));
	if (!result)
		return (0);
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
size_t	ft_putunbr(const unsigned int nb)
{
    char *retrn;
    int size;

    retrn = convert_uns_int(nb);
	reverse_uns_int(retrn);
    size = ft_strlen(retrn);
    write(1, retrn, size);
    return(size);    
}