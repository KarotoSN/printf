/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 16:02:18 by aarab             #+#    #+#             */
/*   Updated: 2025/11/15 18:45:02 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

int	print_0xhex(unsigned long n);
int				print_0x(void *p);
int				print_char(int c);
int				print_digit(int n, int base);
int				print_digitun(unsigned int n, unsigned int base);
int				print_hexamin(unsigned int n, unsigned int base);
int				print_hexamaj(unsigned int n, unsigned int base);
int				print_mod(int c);
int				print_str(char *str);
int				print_format(char specific, va_list ap);
int				ft_printf(const char *format, ...);

#endif
