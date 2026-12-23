/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:38:47 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:30:45 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] != '\0' && i < size - 1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	i = 0;
	while (src[i] != '\0')
		i++;
	return (i);
}
// int	main(void)
// {
// 		char	src[] = "Bttttt";
// 		char	dest[] = "streeeee";
// 		char	dest2[] = "streeeee";
// 		size_t	i = 3;
// 		printf("cpy src %s\n", src);
// 		printf("cpy dest %s\n", dest);
// 		printf("cpy return %zu\n", ft_strlcpy(dest,src,i));
// 		printf("cpy fct %zu\n", strlcpy(dest2,src,i));
// 		printf("cpy src %s\n", src);
// 		printf("cpy dest ; %s\n", dest);
// 		printf("cpy dest fct ; %s\n\n", dest2);
// 		return (0);
// }
