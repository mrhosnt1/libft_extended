/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 14:26:26 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/15 01:51:01 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * La funcion reserva memoria (con malloc) y devuelve una substring de la
 * string 's'. La substring empieza desde el indice 'start' y tiene una
 * longitud maxima 'len'.
 * Valor devuelto:
 * 	- Substring resultante.
 * 	- NULL en caso de fallar la reserva de memoria
*/

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	length;
	char	*str;
	size_t	i;

	length = ft_strlen(s);
	if (length <= start)
		len = 0;
	else if (length - start < len)
		len = length - start;
	str = (char *)malloc((len + 1) * sizeof(*s));
	if (!str)
		return (NULL);
	i = 0;
	while (i < len)
	{
		str[i] = s[i + start];
		i++;
	}
	str[i] = 0;
	return (str);
}
