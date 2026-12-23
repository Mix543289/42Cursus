/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 12:21:00 by username          #+#    #+#             */
/*   Updated: 2026/11/06 01:15:11 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdio.h>
# include <stdarg.h>
# include <stdlib.h>



int		ft_printf(const char *str, ...);

size_t	ft_putadress(void *adress);
size_t	ft_puthexa(int type, const unsigned int n);
size_t	ft_putnbr(const int n);
size_t	ft_putstr(int type, const char *str);
size_t	ft_putunbr(const unsigned int n);


#endif /*FT_PRINTF_H*/
