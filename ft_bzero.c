/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/25 00:40:38 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/14 18:50:23 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * This function erases the data in the n bytes of the memory starting at
 * the location pointed to by s, by writing zeros (bytes containing '\0')
 * to that area
*/

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, '\0', n);
}
