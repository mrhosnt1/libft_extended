/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   uint_printf.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 23:23:11 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/07/16 14:07:06 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// for %u
void	uitoa(unsigned int n, int *count)
{
	char	ch;

	if (n > 9)
	{
		uitoa(n / 10, count);
		uitoa(n % 10, count);
	}
	else
	{
		ch = '0' + n;
		write(1, &ch, 1);
		(*count)++;
	}
}

int	print_uint(unsigned int n)
{
	int	count;

	count = 0;
	uitoa(n, &count);
	return (count);
}
