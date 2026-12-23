/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:38:28 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:29:36 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c < 0 || c > 127)
		return (0);
	return (1);
}
// #include <stdio.h>
// int	main(void)
// {
// 		int	c1 = 'a';
// 		int	c2 = 'e';
// 		int	c3 = 'H';
// 		int	c4 = '5';
// 		int	c5 = ' ';
// 		printf("alpha c1 %d\n", ft_isascii(c1));
// 		printf("alpha c2 %d\n", ft_isascii(c2));
// 		printf("alpha c3 %d\n", ft_isascii(c3));
// 		printf("alpha c4 %d\n", ft_isascii(c4));
// 		printf("alpha c5 %d\n\n", ft_isascii(c5));
// 		return (0);
// }
