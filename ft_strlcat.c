/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 09:02:58 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/11/24 00:16:23 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * This function concatenate strings. Designed to be safer. Takes the
 * full size of the buffer (not just the length) and guarantee to NUL-
 * terminate the result (as long as there is at least one byte free in
 * dest). Return the total length of the string it tried to create
*/

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	dst_len;

	i = 0;
	while (dest[i])
		i++;
	dst_len = i;
	if (dst_len >= size)
		return (size + ft_strlen(src));
	if (i < size)
	{
		while (src[i - dst_len] && i < (size - 1))
		{
			dest[i] = src[i - dst_len];
			i++;
		}
		dest[i] = 0;
	}
	while (src[i - dst_len])
		i++;
	return (i);
}
