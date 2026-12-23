/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putadress.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 20:46:01 by lragot            #+#    #+#             */
/*   Updated: 2026/11/07 00:51:21 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libftprintf.h"


static char *convert_adress(void *ptr)
{
    char            *hex;
    char            *result;
    uintptr_t       c;
    int             i;

    hex = "0123456789abcdef";
    c = (uintptr_t)ptr;
    i = 0;
    result = malloc(2 * sizeof(uintptr_t) + 1);
    if (!result)
        return (NULL);
    if (c == 0)
        result[i++] = '0';
    while (c > 0)
    {
        result[i] = hex[c % 16];
        c /= 16;
        i++;
    }
    result[i] = '\0';
    reverse_hexa(result);
    return (result);
}

static size_t ft_adress(void *ptr)
{
    char    *retrn;
    size_t  size;

    if (!ptr)
    {
        write(1, "(nil)", 5);
        return (5);
    }
    retrn = convert_adress(ptr);
    if (!retrn)
        return (0);
    size = ft_strlen(retrn);
    write(1, "0x", 2);
    write(1, retrn, size);
    free(retrn);
    return (size + 2);
}

size_t ft_putadress(void *ptr)
{
    size_t size;
    size = ft_adress(ptr);
    return (size);
}