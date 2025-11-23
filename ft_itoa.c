/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 08:16:49 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/15 02:56:07 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * Utilizando malloc genera una string que representa el valor entero
 * recibido como argumento 'n'. Se gestionan tambien numeros negativos.
 * Valor devuelto:
 * 	- La string que represente el numero.
 * 	- NULL si falla la reserva de memoria.
*/

static int	numlen(int n)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	if (n < 0)
		len++;
	while (n != 0)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char		*ptr;
	int			length;
	long		aux;

	length = numlen(n);
	aux = n;
	if (n < 0)
		aux *= -1;
	ptr = (char *)malloc(sizeof(char) * (length + 1));
	if (!ptr)
		return (NULL);
	ptr[length] = '\0';
	if (aux == 0)
		ptr[0] = '0';
	else
	{
		while (length-- && aux != 0)
		{
			ptr[length] = '0' + (aux % 10);
			aux = aux / 10;
		}
		if (n < 0)
			ptr[length] = '-';
	}
	return (ptr);
}
