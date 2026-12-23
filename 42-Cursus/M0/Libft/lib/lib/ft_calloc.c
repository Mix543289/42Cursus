/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 15:15:47 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:29:26 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	size_t	i;
	char	*result;

	i = 0;
	if (count > 0)
	{
		if (size > __SIZE_MAX__ / count)
			return (0);
	}
	result = (char *) malloc(count * size);
	if (!result)
		return (0);
	while (i < size * count)
	{
		result[i] = 0;
		i++;
	}
	return (result);
}
