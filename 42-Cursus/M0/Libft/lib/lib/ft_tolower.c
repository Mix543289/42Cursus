/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:38:57 by username          #+#    #+#             */
/*   Updated: 2026/10/29 04:31:03 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int str)
{
	if (str >= 65 && str <= 90)
		str = str + 32;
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
//     	printf("lower %s\n\n", ft_tolower(str8));
// 		return (0);
// }
