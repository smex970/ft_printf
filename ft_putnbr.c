/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asadqi <asadqi@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 01:52:02 by asadqi            #+#    #+#             */
/*   Updated: 2026/03/05 03:38:17 by asadqi           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	char			c;
	unsigned int	i;
	int				count;

	count = 0;
	if (n < 0)
	{
		n = -n;
		count += write(1, "-", 1);
	}
	i = n;
	if (i < 10)
	{
		c = i + 48;
		count += write(1, &c, 1);
	}
	else if (i > 9)
	{
		count += ft_putnbr(i / 10);
		count += ft_putnbr(i % 10);
	}
	return (count);
}
