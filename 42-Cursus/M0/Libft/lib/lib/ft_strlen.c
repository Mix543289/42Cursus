/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:38:50 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:30:47 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

// int	main(void)
// {
// 		char	str8[] = "strsta";
//     	printf("chr %s\n\n", ft_strrchr(str8, 'r'));
//     	printf("chr %s\n\n", ft_strrchr(str8, 'a'));
//     	printf("chr %s\n\n", ft_strrchr(str8, '\0'));
// 		return (0);
// }
