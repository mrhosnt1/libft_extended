/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hex_printf.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 23:21:12 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/08/07 00:13:47 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

int	ft_strlen(char *base)
{
	int	n;

	n = 0;
	while (*base++)
		n++;
	return (n);
}

void	putnbr_long_base(unsigned int num, char *base, int *count)
{
	unsigned int	b_len;

	b_len = (unsigned int)ft_strlen(base);
	if (num >= b_len)
	{
		putnbr_long_base(num / b_len, base, count);
		write(1, &base[num % b_len], 1);
		(*count)++;
	}
	else
	{
		write(1, &base[num], 1);
		(*count)++;
	}
}

int	putnbr_base(int num, char *base)
{
	unsigned int	n;
	int				count;

	count = 0;
	n = (unsigned int)num;
	putnbr_long_base(n, base, &count);
	return (count);
}

void	put_ptr(unsigned long num, char *base, int *count)
{
	unsigned long	b_len;

	b_len = (unsigned long)ft_strlen(base);
	if (num >= b_len)
	{
		put_ptr(num / b_len, base, count);
		write(1, &base[num % b_len], 1);
		(*count)++;
	}
	else
	{
		write(1, &base[num], 1);
		(*count)++;
	}
}

int	print_ptr(void *ptr)
{
	int	count;

	if (!ptr)
	{
		write(1, "(nil)", 5);
		count = 5;
	}
	else
	{
		write(1, "0x", 2);
		count = 2;
		put_ptr((unsigned long)ptr, "0123456789abcdef", &count);
	}
	return (count);
}
