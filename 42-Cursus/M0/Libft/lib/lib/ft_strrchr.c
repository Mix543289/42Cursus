/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:38:53 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:30:57 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int search)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	while (i >= 0)
	{
		if (str[i] == (char) search)
			return ((char *) & str[i]);
		i--;
	}
	return (NULL);
}

// int	main(void)
// {
// 		char	str8[] = "strstr";
//     	printf("chr %s\n\n", ft_strrchr(str8, 'r'));
//     	printf("chr %s\n\n", ft_strrchr(str8, 'a'));
//     	printf("chr %s\n\n", ft_strrchr(str8, '\0'));
// 		return (0);
// }
