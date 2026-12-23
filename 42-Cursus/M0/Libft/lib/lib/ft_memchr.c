/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 11:41:11 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:30:13 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *src, int search, size_t size)
{
	size_t			i;
	unsigned char	*j;

	i = 0;
	j = (unsigned char *) src;
	while (i < size)
	{
		if (j[i] == (unsigned char) search)
			return ((char *) & j[i]);
		i++;
	}
	return (NULL);
}
