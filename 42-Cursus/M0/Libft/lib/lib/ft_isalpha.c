/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:37:14 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:29:34 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}
// #include <stdio.h>
// int	main(void)
// {
// 		int	c1 = 'a';
// 		int	c2 = 'e';
// 		int	c3 = 'H';
// 		int	c4 = '5';
// 		int	c5 = ' ';
// 		printf("alpha c1 %d\n", ft_isalpha(c1));
// 		printf("alpha c2 %d\n", ft_isalpha(c2));
// 		printf("alpha c3 %d\n", ft_isalpha(c3));
// 		printf("alpha c4 %d\n", ft_isalpha(c4));
// 		printf("alpha c5 %d\n\n", ft_isalpha(c5));
// 		return (0);
// }
