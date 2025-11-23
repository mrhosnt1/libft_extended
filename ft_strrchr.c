/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 14:19:07 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/11/24 00:16:37 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * This function  returns  a  pointer to the last occurrence of the
 * character c in the string s. Returns NULL if the character is not
 * found.
*/

char	*ft_strrchr(const char *s, int c)
{
	char	*str;
	char	*last_c;

	last_c = NULL;
	str = (char *)s;
	while (*str)
	{
		if (*str == (char)c)
			last_c = str;
		str++;
	}
	if (*str == (char)c)
		return (str);
	return (last_c);
}
