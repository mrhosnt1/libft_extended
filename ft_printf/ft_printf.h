/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-mg2 <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/09 23:20:19 by jose-mg2          #+#    #+#             */
/*   Updated: 2025/07/24 08:32:16 by jose-mg2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int		ft_printf(char const *str, ...);
int		process_conversions(char *str, va_list params);
int		print_char(char ch);
int		print_str(char *str);
void	itoa(int n, int *count);
int		print_int(int n);
void	uitoa(unsigned int n, int *count);
int		print_uint(unsigned int n);
int		ft_strlen(char *base);
void	putnbr_long_base(unsigned int num, char *base, int *count);
int		putnbr_base(int num, char *base);
int		print_ptr(void *ptr);
#endif
