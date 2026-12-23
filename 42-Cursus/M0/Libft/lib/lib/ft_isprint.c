/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:38:36 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:29:40 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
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
// 		printf("print c1 %d\n", ft_isprint(c1));
// 		printf("print c2 %d\n", ft_isprint(c2));
// 		printf("print c3 %d\n", ft_isprint(c3));
// 		printf("print c4 %d\n", ft_isprint(c4));
// 		printf("print c5 %d\n\n", ft_isprint(c5));
// 		return (0);
// }
