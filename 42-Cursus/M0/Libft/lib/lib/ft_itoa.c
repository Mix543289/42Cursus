/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/16 08:44:47 by username         #+#    #+#              */
/*   Updated: 2026/10/29 04:48:35 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_size(long int n)
{
	int	i;

	i = 0;
	if (n < 0)
		n *= -1;
	while (n != 0)
	{
		n /= 10;
		i++;
	}
	return (i);
}

static char	*ft_strnew(size_t size)
{
	char	*str;

	str = malloc(sizeof(*str) * (size + 1));
	if (!str)
		return (NULL);
	ft_bzero(str, size + 1);
	return (str);
}

char	*ft_itoa(int num)
{
	char		*dst;
	int			count;
	long int	n;

	n = num;
	count = count_size(n);
	if (n <= 0)
		count++;
	dst = ft_strnew(count);
	if (!dst)
		return (NULL);
	if (n < 0)
	{
		dst[0] = '-';
		n *= -1;
	}
	while (count > (num < 0))
	{
		count--;
		dst[count] = n % 10 + '0';
		n /= 10;
	}
	return (dst);
}

// int main(void)
// {
//     char test[12];

//     printf("%s\n", ft_itoa(-12345));
//     printf("%s\n", ft_itoa(42));
//     printf("%s\n", ft_itoa(0));
//     printf("%s\n", ft_itoa(-2147483648));
//     return (0);
// }
