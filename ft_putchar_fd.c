/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <jose-mg2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 08:25:46 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/06/15 13:06:16 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
 * Envia el caracter 'c' al file descriptor especificado.
*/

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
