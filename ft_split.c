/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 08:13:02 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/15 02:39:03 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * Reserva memoria (utilizando malloc) para un array de strings resultante de
 * separar la string 's' en substrings utiilizando el caracter 'c' como
 * delimitador. El array debe terminar con un puntero NULL.
 * Valor devuelto:
 * 	- El array de nuevas strings resultante de la separacion.
 * 	- NULL si falla la reserva de memoria.
*/

static int	words_counter(char *str, char c)
{
	int	words;

	words = 0;
	while (*str)
	{
		if (*str != c && (str[1] == c || str[1] == 0))
			words++;
		str++;
	}
	return (words);
}

static char	**free_split(char **spl, int ind)
{
	while (ind)
		free(spl[--ind]);
	free(spl);
	return (NULL);
}

static char	*split_word(char *s, char c, int *len)
{
	char	*spl;

	if (!ft_strchr(s, c))
		*len = ft_strlen(s);
	else
		*len = ft_strchr(s, c) - s;
	spl = ft_substr(s, 0, *len);
	if (!spl)
		return (NULL);
	return (spl);
}

char	**ft_split(char const *s, char c)
{
	char	**spl;
	int		w_len;
	int		i;

	i = 0;
	spl = (char **)malloc(sizeof(char *) * (words_counter((char *)s, c) + 1));
	if (!s || !spl)
		return (NULL);
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
		{
			spl[i] = split_word((char *)s, c, &w_len);
			if (!spl[i])
				return (free_split(spl, i));
			i++;
			s = s + w_len;
		}
	}
	spl[i] = 0;
	return (spl);
}
