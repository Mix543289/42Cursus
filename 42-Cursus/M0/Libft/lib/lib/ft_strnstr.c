/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:38:36 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:30:55 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *str, const char *search, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = 0;
	j = 0;
	k = 0;
	while (search[k])
		k++;
	if (search[j] == '\0')
		return ((char *) & str[j]);
	while (i < len && str[i + k - 1])
	{
		j = 0;
		while ((str[i + j] == search[j]) && search[j])
		{
			j++;
			if (search[j] == '\0' && i + j <= len)
				return ((char *) & str[i]);
		}
		i++;
	}
	return (NULL);
}

// #include <stdio.h>
// int	main(void)
// {
// 		char	str6[] = "Bonjour";
// 		int i = 8;
// 		printf("strnstr %s\n\n", ft_strnstr(str6, "ju", i));
// 		return (0);
// }
