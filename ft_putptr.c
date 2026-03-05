/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asadqi <asadqi@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 02:18:28 by asadqi            #+#    #+#             */
/*   Updated: 2026/03/05 03:42:23 by asadqi           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthexa_ptr(unsigned long long nb)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (nb < 16)
		return (write(1, &base[nb], 1));
	else
	{
		count += ft_puthexa_ptr(nb / 16);
		count += ft_puthexa_ptr(nb % 16);
	}
	return (count);
}

int	ft_putptr(unsigned long long nb)
{
	if (!nb)
		return (ft_putstr("(nil)"));
	else
		return (ft_putstr("0x") + ft_puthexa_ptr(nb));
}
