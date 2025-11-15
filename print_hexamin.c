/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hexamin.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 12:07:53 by aarab             #+#    #+#             */
/*   Updated: 2025/11/15 18:02:38 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hexamin(unsigned int n, unsigned int base)
{
	unsigned char	c;
	unsigned int	nb;
	unsigned int	count;
	unsigned int	reste;

	nb = n;
	count = 0;
	if (nb >= base)
	{
		count = count + print_hexamin(nb / base, base);
	}
	reste = nb % base;
	if (reste >= 10)
		c = reste - 10 + 'a';
	else
		c = reste + '0';
	write(1, &c, 1);
	count++;
	return (count);
}
