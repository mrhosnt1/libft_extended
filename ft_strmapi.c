/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 08:20:41 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/15 03:08:46 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * Aplica la funcion 'f' a cada caracter de la cadena 's', pasando su indice
 * como primer argumento y el propio caracter como segundo argumento. Se crea
 * una nueva cadena (utilizando malloc) para recoger los resultados de las
 * sucesivas aplicaciones de 'f'.
 * Valor devuelto:
 * 	- La string creada tras el correcto uso de 'f' sobre cada caracter.
 * 	- NULL si falla la reserva de memoria.
*/

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*str;
	size_t	i;

	if (!s || !f)
		return (NULL);
	str = (char *)malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (s[i])
	{
		str[i] = (*f)(i, s[i]);
		i++;
	}
	str[i] = 0;
	return (str);
}
