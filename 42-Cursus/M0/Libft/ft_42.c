/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_42.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/19 14:49:57 by username         #+#    #+#              */
/*   Updated: 2026/10/19 16:44:37 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */
# include <stdlib.h>
int	ft_isalpha(char *str)
{
	if (str[0] >= 'a' && str[0] <= 'z' || str[0] >= 'A' && str[0] <= 'z')
		return (1);
	return (0);
}

int	ft_isdigit(char *str)
{
	if (str[0] >= '0' && str[0] <= '9')
		return (1);
	return (0);
}

int	ft_isalnum(char *str)
{
	if (ft_isalpha(str) || ft_isdigit(str))
		return (1);
	return (0);
}

int	ft_isascii(char *str)
{
	if (str[0] <= 0 || str[0] >= 64)
		return (1);
	return (0);
}

int	ft_isprint(char *str)
{
	if (str[0] >= 32 && str[0] <= 126)
		return (1);
	return (0);
}

char	*ft_toupper(char *str)
{
	int i;
	i = 0;
	while (str[i] != '\0')
	{
	    if (str[i] >= 97 && str[i] <= 122)
		    str[i] = str[i] -32;
		i++;
	}
	
	return (str);
}

char	*ft_tolower(char *str)
{
	int i;
	i = 0;
	while (str[i] != '\0')
	{
	    if (str[i] >= 65 && str[i] <= 90)
		    str[i] = str[i] +32;
		i++;
	}
	
	return (str);
}
int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

unsigned int    ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	if (size >0)
	{
    	while (src[i] != '\0' && i != size-1)
    	{
    		dest[i] = src[i];
    		i++;
    	}
    	dest[i] = '\0';
	}
	while(src[i] != '\0')
	    i++;
	return (i);
}
unsigned int    ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int 	j;
	j = ft_strlen(dest);
	i = 0;
    while (dest[j] != '\0' && j < size)
		j++;
	while (src[i] != '\0')
		i++;
	if (j == size)
		return (size + i);
	i = 0;
	while (src[i] != '\0' && j + i < size - 1)
	{
		dest[j + i] = src[i];
		i++;
	}
	dest[j + i] = '\0';
	return (j + i + (ft_strlen(src) - i));
}

char *ft_strchr(char *str, int search){
	int i;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == search)
			return (&str[i]);
		i++;
	}
	return(NULL);
	
}

char *ft_strrchr(char *str, int search){
	int i;
	i = ft_strlen(str);
	while (i != 0)
	{
		if (str[i] == search)
			return (&str[i]);
		i--;
	}
	return(NULL);
	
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
// 		printf("alpha str1 %d\n", ft_isalpha(str1));
// 		printf("alpha str2 %d\n", ft_isalpha(str2));
// 		printf("alpha str3 %d\n", ft_isalpha(str3));
// 		printf("alpha str4 %d\n", ft_isalpha(str4));
// 		printf("alpha str5 %d\n\n", ft_isalpha(str5));
// 		printf("digit str1 %d\n", ft_isdigit(str1));
// 		printf("digit str2 %d\n", ft_isdigit(str2));
// 		printf("digit str3 %d\n", ft_isdigit(str3));
// 		printf("digit str4 %d\n", ft_isdigit(str4));
// 		printf("digit str5 %d\n\n", ft_isdigit(str5));
// 		printf("alnum str1 %d\n", ft_isalnum(str1));
// 		printf("alnum str2 %d\n", ft_isalnum(str2));
// 		printf("alnum str3 %d\n", ft_isalnum(str3));
// 		printf("alnum str4 %d\n", ft_isalnum(str4));
// 		printf("alnum str5 %d\n\n", ft_isalnum(str5));
// 		printf("ascii str1 %d\n", ft_isascii(str1));
// 		printf("ascii str2 %d\n", ft_isascii(str2));
// 		printf("ascii str3 %d\n", ft_isascii(str3));
// 		printf("ascii str4 %d\n", ft_isascii(str4));
// 		printf("ascii str5 %d\n\n", ft_isascii(str5));
// 		printf("print str1 %d\n", ft_isprint(str1));
// 		printf("print str2 %d\n", ft_isprint(str2));
// 		printf("print str3 %d\n", ft_isprint(str3));
// 		printf("print str4 %d\n", ft_isprint(str4));
// 		printf("print str5 %d\n\n", ft_isprint(str5));
// 		printf("len str1 %d\n", ft_strlen(str1));
// 		printf("len str2 %d\n", ft_strlen(str2));
// 		printf("len str3 %d\n", ft_strlen(str3));
// 		printf("len str4 %d\n", ft_strlen(str4));
// 		printf("len str5 %d\n\n", ft_strlen(str5));
// 		printf("cpy src %s\n", str6);
// 		printf("cpy dest %s\n", str7);
// 		printf("cpy return %d\n\n", ft_strlcpy(str7,str6,i));
// 		printf("cpy src %s\n", str6);
// 		printf("cpy dest %s\n\n", str7);
//     	printf("cat src %s \n", src);
//     	printf("cat dest %s \n", dest);
//     	printf("cat return %d\n\n", ft_strlcat(dest,src,size));
//     	printf("cat src %s \n", src);
//     	printf("cat dest %s\n\n", dest);
//     	printf("upper %s\n\n", ft_toupper(str7));
//     	printf("lower %s\n\n", ft_tolower(str8));
//     	printf("chr %s\n\n", ft_strchr(str8, 'r'));
//     	printf("rchr %s\n\n", ft_strrchr(str8, 'r'));
// 		return (0);
// }


// • isalpha X
// • isdigit X
// • isalnum X
// • isascii X
// • isprint X
// • strlen X
// • memset
// • bzero
// • memcpy
// • memmove
// • strlcpy X
// • strlcat X
// • toupper X
// • tolower X
// • strchr X
// • strrchr X
// • strncmp
// • memchr
// • memcmp
// • strnstr
// • atoi
// In order to implement the two following	functions, you will use malloc() :
// • calloc • strdup
