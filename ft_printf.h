/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asadqi <asadqi@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 01:15:28 by asadqi            #+#    #+#             */
/*   Updated: 2026/03/05 03:37:18 by asadqi           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *a, ...);
int	ft_putstr(char *s);
int	ft_strlen(const char *s);
int	ft_putchar(char c);
int	ft_putnbr(int n);
int	ft_puthexa(unsigned int nb, char x);
int	ft_putptr(unsigned long long nb);
int	ft_putnbr_u(unsigned int nb);

#endif