/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_printf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 23:24:11 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/07/24 08:16:14 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// for %c & %%
int	print_char(char ch)
{
	write(1, &ch, 1);
	return (1);
}

// for %s
int	print_str(char *str)
{
	int	count;

	count = 0;
	if (!str)
	{
		write (1, "(null)", 6);
		return (6);
	}
	while (*str)
	{
		write (1, str, 1);
		str++;
		count++;
	}
	return (count);
}

// for %d, %i (itoa)
void	itoa(int n, int *count)
{
	char	ch;

	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		*count = 11;
	}
	else if (n < 0)
	{
		write(1, "-", 1);
		(*count)++;
		itoa(-n, count);
	}
	else if (n > 9)
	{
		itoa(n / 10, count);
		itoa(n % 10, count);
	}
	else
	{
		ch = '0' + n;
		write(1, &ch, 1);
		(*count)++;
	}
}

// for %d, %i (itoa)
int	print_int(int n)
{
	int	count;

	count = 0;
	itoa(n, &count);
	return (count);
}
