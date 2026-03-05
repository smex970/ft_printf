/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asadqi <asadqi@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 01:14:31 by asadqi            #+#    #+#             */
/*   Updated: 2026/03/05 03:46:23 by asadqi           ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_switch(va_list args, char type)
{
	if (type == 'c')
		return (ft_putchar((char)va_arg(args, int)));
	else if (type == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (type == 'p')
		return (ft_putptr((unsigned long long)va_arg(args, void *)));
	else if (type == 'd' || type == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (type == 'u')
		return (ft_putnbr_u(va_arg(args, unsigned int)));
	else if (type == 'x' || type == 'X')
		return (ft_puthexa(va_arg(args, unsigned int), type));
	else if (type == '%')
		return (ft_putchar('%'));
	return (-1);
}

static int	ft_handle(va_list args, const char *a)
{
	int	index;
	int	tmp;
	int	count;

	index = 0;
	tmp = 0;
	count = 0;
	while (a[index])
	{
		if (a[index] == '%')
		{
			index++;
			tmp = ft_switch(args, a[index]);
			if (tmp == -1)
				return (-1);
			count += tmp;
		}
		else
			count += ft_putchar(a[index]);
		index++;
	}
	return (count);
}

int	ft_printf(const char *a, ...)
{
	va_list	args;
	int		count;

	count = 0;
	if (!a)
		return (-1);
	va_start(args, a);
	count = ft_handle(args, a);
	va_end(args);
	return (count);
}

/*
#include <stdio.h>

int main(void)
{
    int ret1;
    int ret2;

    // %c
    ret1 = printf("%c\n", 'A');
    ret2 = ft_printf("%c\n", 'A');
    printf("retour: %d | %d\n\n", ret1, ret2);

    // %s
    ret1 = printf("%s\n", "hello");
    ret2 = ft_printf("%s\n", "hello");
    printf("retour: %d | %d\n\n", ret1, ret2);

    // %p
    int x = 42;
    ret1 = printf("%p\n", (void *)&x);
    ret2 = ft_printf("%p\n", (void *)&x);
    printf("retour: %d | %d\n\n", ret1, ret2);

    // %d
    ret1 = printf("%d\n", -42);
    ret2 = ft_printf("%d\n", -42);
    printf("retour: %d | %d\n\n", ret1, ret2);

    // %i
    ret1 = printf("%i\n", 42);
    ret2 = ft_printf("%i\n", 42);
    printf("retour: %d | %d\n\n", ret1, ret2);

    // %u
    ret1 = printf("%u\n", -5);
    ret2 = ft_printf("%u\n", -5);
    printf("retour: %d | %d\n\n", ret1, ret2);

    ret1 = printf("%x\n", 255);
    ret2 = ft_printf("%x\n", 255);
    printf("retour: %d | %d\n\n", ret1, ret2);

    // %X
    ret1 = printf("%X\n", 255);
    ret2 = ft_printf("%X\n", 255);
    printf("retour: %d | %d\n\n", ret1, ret2);

    // %%
    ret1 = printf("%%\n");
    ret2 = ft_printf("%%\n");
    printf("retour: %d | %d\n\n", ret1, ret2);


    return (0);
}
*/