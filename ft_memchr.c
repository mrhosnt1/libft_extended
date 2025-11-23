/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 13:48:47 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/14 19:32:40 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * This function scans the initial n bytes of the memory area pointed to by
 * s for the first instance of c. Both c and s are interpreted as unsigned
 * char. Returns a poiner to the first matching byte of s and c or NULL if
 * the character does not occur in the given memory area.
*/

void	*ft_memchr(const void *s, int c, size_t n)
{
	char	*str;
	char	ch;

	str = (char *)s;
	ch = (char)c;
	while (n > 0)
	{
		if (*str == ch)
			return (str);
		str++;
		n--;
	}
	return (NULL);
}
