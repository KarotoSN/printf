/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_format.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 12:01:27 by aarab             #+#    #+#             */
/*   Updated: 2025/11/15 19:17:50 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_format(char specific, va_list ap)
{
	int	count;

	count = 0;
	if (specific == 'c')
		count = count + print_char(va_arg(ap, int));
	else if (specific == 's')
		count = count + print_str(va_arg(ap, char *));
	else if (specific == 'p')
		count = count + print_0x(va_arg(ap, void *));
	else if (specific == 'd')
		count = count + print_digit(va_arg(ap, int), 10);
	else if (specific == 'i')
		count = count + print_digit(va_arg(ap, int), 10);
	else if (specific == 'u')
		count = count + print_digitun(va_arg(ap, unsigned int), 10);
	else if (specific == 'x')
		count = count + print_hexamin(va_arg(ap, unsigned int), 16);
	else if (specific == 'X')
		count = count + print_hexamaj(va_arg(ap, unsigned int), 16);
	else if (specific == '%')
		count = count + print_mod(37);
	return (count);
}
