/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hexmaj.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 12:05:59 by aarab             #+#    #+#             */
/*   Updated: 2025/11/15 18:02:43 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hexamaj(unsigned int n, unsigned int base)
{
	unsigned char	c;
	unsigned int	nb;
	unsigned int	count;
	unsigned int	reste;

	nb = n;
	count = 0;
	if (nb >= base)
	{
		count = count + print_hexamaj(nb / base, base);
	}
	reste = nb % base;
	if (reste >= 10)
		c = reste - 10 + 'A';
	else
		c = reste + '0';
	write(1, &c, 1);
	count++;
	return (count);
}
