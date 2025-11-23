/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 14:20:43 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/15 00:01:04 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* 
 * This function returns a pointer to a new string which is a duplicate of
 * the string s. Memory for the new string is obtained with malloc().
*/

char	*ft_strdup(const char *s)
{
	char	*str;
	int		length;

	length = ft_strlen(s);
	str = (char *)malloc((length + 1) * sizeof(char));
	if (!str)
		return (NULL);
	ft_memcpy(str, (char *)s, length + 1);
	return (str);
}
