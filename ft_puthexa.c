/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asadqi <asadqi@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 02:06:01 by asadqi            #+#    #+#             */
/*   Updated: 2026/03/05 03:45:20 by asadqi           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthexa(unsigned int nb, char x)
{
	char	*base_x;
	char	*base_upx;
	int		count;

	base_x = "0123456789abcdef";
	base_upx = "0123456789ABCDEF";
	count = 0;
	if (nb < 16)
	{
		if (x == 'x')
			return (write(1, &base_x[nb], 1));
		else
			return (write(1, &base_upx[nb], 1));
	}
	else
	{
		count += ft_puthexa(nb / 16, x);
		count += ft_puthexa(nb % 16, x);
	}
	return (count);
}
