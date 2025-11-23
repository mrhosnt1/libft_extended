/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 23:19:19 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/07/24 08:12:22 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	process_conversions(char *str, va_list params)
{
	if (*str == 'c')
		return (print_char(va_arg(params, int)));
	else if (*str == 's')
		return (print_str(va_arg(params, char *)));
	else if (*str == 'p')
		return (print_ptr(va_arg(params, void *)));
	else if (*str == 'd' || *str == 'i')
		return (print_int(va_arg(params, int)));
	else if (*str == 'u')
		return (print_uint(va_arg(params, unsigned int)));
	else if (*str == 'x')
		return (putnbr_base(va_arg(params, int), "0123456789abcdef"));
	else if (*str == 'X')
		return (putnbr_base(va_arg(params, int), "0123456789ABCDEF"));
	else if (*str == '%')
		return (print_char('%'));
	return (0);
}

int	ft_printf(char const *str, ...)
{
	va_list	params;
	char	*s;
	int		len;

	if (!str)
		return (0);
	s = (char *)str;
	len = 0;
	va_start(params, str);
	while (*s)
	{
		if (*s == '%')
		{
			s++;
			len += process_conversions(s, params);
		}
		else
		{
			write(1, s, 1);
			len++;
		}
		s++;
	}
	va_end(params);
	return (len);
}
/*
#include <limits.h>
#include <stdio.h>

int	main(void)
{
	char	ch;
	char	*ptr;
	int		x;

	ch = 'a';
	ptr = &ch;
	ft_printf(" -- ft_printf -- \n");
	x = ft_printf("hola %s, como estás.\n", "jose");
	printf("ft_printf devuelve: %d.\n", x);
	x = ft_printf("hola como estás.\n");
	printf("ft_printf devuelve: %d.\n", x);
	x = ft_printf("%p\n", ptr);
	printf("ft_printf devuelve: %d.\n", x);

	printf("\n -- printf --\n");
	x = printf("hola %s, como estás.\n", "jose");
	printf("printf devuelve: %d\n", x);
	x = printf("hola como estás.\n");
	printf("printf devuelve: %d.\n", x);
	x = printf("%p\n", ptr);
	printf("printf devuelve: %d.\n", x);

	x = ft_printf("%p", (void *)-14523);
	ft_printf("ft_printf returned %d", x);
	x = printf("ft_printf:%p", (void *)-14523);
	printf("printf returned %d", x);
	return (0);
}*/
