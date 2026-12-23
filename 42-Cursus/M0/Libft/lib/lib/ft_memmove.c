/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 13:00:59 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:32:06 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t size)
{
	size_t				i;
	unsigned char		*d;
	const unsigned char	*s;
	unsigned char		t[100000];

	i = 0;
	d = (unsigned char *) dest;
	s = (unsigned char *) src;
	while (i < size)
	{
		t[i] = s[i];
		i++;
	}
	while (i--)
	{
		d[i] = t[i];
	}
	return (dest);
}
