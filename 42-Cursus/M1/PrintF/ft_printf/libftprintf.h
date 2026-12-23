/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 12:21:00 by username          #+#    #+#             */
/*   Updated: 2026/11/07 01:33:29 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H

# include <unistd.h>
# include <stdio.h>
# include <stdarg.h>
# include <stdlib.h>
# include <stdint.h>


int		ft_printf(const char *str, ...);


size_t	ft_putadress(void *adress);
size_t	ft_puthexa(int type, const unsigned int n);
size_t	ft_putnbr(const int nb);
size_t	ft_putstr(const char *str);
size_t ft_putchar(int c);
size_t	ft_putunbr(const unsigned int nb);


size_t  ft_strlen(const char * str);
char    *to_upper(char *str);
void	reverse_hexa(char *str);
void    reverse_int(char *str, int nb);
void    reverse_uns_int(char *str);

#endif /*LIBFTPRINTF_H*/
