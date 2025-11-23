/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 14:02:00 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/14 20:00:21 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * This function locates the first occurrence of the null-terminated string
 * little in the string big, where not more than len characters are searched.
 * Characters that appear after a '\0' character are not searched.
 * Returns:
 * 	- If little is an empty string, big is returned
 * 	- If little occurs nowhere in big, NULL is returned
 * 	- If little occurs somewhere in big, returns a pointer of its first
 * 	  occurrence	
*/

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (!*little || !little)
		return ((char *)big);
	while (big[i] && i < len)
	{
		j = 0;
		while (big[i + j] == little[j] && (i + j < len))
		{
			if (little[j + 1] == 0)
				return ((char *)big + i);
			j++;
		}
		i++;
	}
	return (0);
}
