/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/25 00:54:24 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/14 18:52:10 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * This function  copies n bytes from memory area src to memory area
 * dest. The memory areas may overlap.
*/

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char	*d;
	char	*s;

	if (src > dest)
		dest = ft_memcpy(dest, src, n);
	else
	{
		d = (char *)dest;
		s = (char *)src;
		while (n > 0)
		{
			n--;
			d[n] = s[n];
		}
	}
	return (dest);
}
