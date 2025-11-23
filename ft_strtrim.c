/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 08:08:49 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/15 02:19:46 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * Elimina todos los caracteres de la string 'set' desde el principio y desde
 * el final de 's1', hasta encontrar un caracter no perteneciente a 'set'. La
 * string resultante se devuelve con una reserva de malloc.
 * Valor devuelto:
 * 	- La string recortada
 * 	- NULL si falla la reserva de memoria
*/

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	len;

	if (!s1 || !set)
		return (0);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end]))
		end--;
	len = end - start + 1;
	return (ft_substr((char *)s1, start, len));
}
