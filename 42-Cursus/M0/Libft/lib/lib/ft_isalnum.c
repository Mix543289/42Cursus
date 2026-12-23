/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:37:01 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:29:31 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (1);
	return (0);
}
// #include <stdio.h>
// int	main(void)
// {
// 		char	c1[] = "a";
// 		char	c2[] = "e";
// 		char	c3[] = "H";
// 		char	c4[] = "5";
// 		char	c5[] = "        ";
// 		printf("alnum c1 %d\n", ft_isalnum(c1));
// 		printf("alnum c2 %d\n", ft_isalnum(c2));
// 		printf("alnum c3 %d\n", ft_isalnum(c3));
// 		printf("alnum c4 %d\n", ft_isalnum(c4));
// 		printf("alnum c5 %d\n\n", ft_isalnum(c5));
// 		return (0);
// }
