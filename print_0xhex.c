/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_0xhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 12:07:07 by aarab             #+#    #+#             */
/*   Updated: 2025/11/15 18:52:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_0xhex(unsigned long n)
{
	unsigned char	c;
	int	count;
	unsigned long	reste;

	
	count = 0;
	if (n == 0)
	{
		write(1, "0", 1);
		return (1);
	}
	if (n >= 16)
	{
		count = count + print_0xhex(n / 16);
	}
	reste = n % 16;
	if (reste >= 10)
		c = (unsigned char)(reste - 10 + 'a');
	else
		c = (unsigned char)(reste + '0');
	write(1, &c, 1);
	count++;
	return (count);
}
