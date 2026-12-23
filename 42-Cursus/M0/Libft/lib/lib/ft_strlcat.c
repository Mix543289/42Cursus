/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:38:43 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:30:42 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (i < size && dest[i])
		i++;
	if (size > 0 && size > i)
	{
		while (src[j] != '\0' && (i + j) < size - 1)
		{
			dest[i + j] = src[j];
			j++;
		}
		dest[i + j] = '\0';
	}
	while (src[j] != '\0')
		j++;
	return (i + j);
}

// int	main(void)
// {
// char src[] = "Bonjour";
// char dest[16] = "Bien le ";
// size_t size = sizeof(dest);
// printf("cat src %s \n", src);
// printf("cat dest %s \n\n", dest);
// printf("cat return %ld\n", ft_strlcat("abc", "hello", 3));
// printf("cat src %s \n\n", src);
// printf("cat dest %s\n", dest);
// 		return (0);
// }
