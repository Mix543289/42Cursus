/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:38:40 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:30:27 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int search)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == (char) search)
			return ((char *) & str[i]);
		i++;
	}
	if ((char) search == '\0')
		return ((char *) & str[i]);
	return (NULL);
}

// int	main(void)
// {
// 		char	str8[] = "strstr";
//     	printf("chr %s\n\n", ft_strchr(str8, 'r'));
//     	printf("chr %s\n\n", ft_strchr(str8, 'a'));
//     	printf("chr %s\n\n", ft_strchr(str8, '\0'));
// 		return (0);
// }
