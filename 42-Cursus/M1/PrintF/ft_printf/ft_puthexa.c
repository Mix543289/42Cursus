/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 20:46:05 by lragot            #+#    #+#             */
/*   Updated: 2026/11/07 01:03:58 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libftprintf.h"

static char	*convert_hexa(unsigned int n)
{
	char			*hex;
	char			*result;
	unsigned int	c;
	int				i;

	hex = "0123456789abcdef";
	c = n;
	i = 0;
	result = malloc(9 * sizeof(char));
	if (!result)
		return (NULL);
	if (c == 0)
		result[i++] = '0';
	while (c > 0)
	{
		result[i] = hex[c % 16];
		c /= 16;
		i++;
	}
	result[i] = '\0';
	reverse_hexa(result);
	return (result);
}

size_t	ft_puthexa(int type, const unsigned int n)
{
    char *retrn;
    retrn = convert_hexa(n);
    int size;
    size = ft_strlen(retrn);
    if (type == 'X')
    {
        retrn = to_upper(retrn);
        write(1, retrn, size);
    }
    else
        write(1, retrn, size);
    return(size);    
}
