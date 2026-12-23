/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:39:01 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:33:04 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int str)
{
	if (str >= 97 && str <= 122)
		str -= 32;
	return (str);
}

// #include <stdio.h>
// int	main(void)
// {
// 		char	str1[] = "a";
// 		char	str2[] = "e";
// 		char	str3[] = "H";
// 		char	str4[] = "5";
// 		char	str5[] = "        ";
// 		char	str6[] = "Bonjour";
// 		char	str7[] = "strstr";
// 		char	str8[] = "strstr";
// 		int i = 8;
// 		char src[] = "Bonjour";
// 		char dest[10] = "Bien le ";
// 		unsigned int size = sizeof(dest);
//     	printf("upper %s\n\n", ft_toupper(str7));
// 		return (0);
// }
