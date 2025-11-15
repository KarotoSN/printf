/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_digitun.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 12:03:25 by aarab             #+#    #+#             */
/*   Updated: 2025/11/15 18:08:26 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_digitun(unsigned int n, unsigned int base)
{
	char			c;
	unsigned int	nb;
	unsigned int	count;

	nb = n;
	count = 0;
	if (nb >= 10)
	{
		count = count + print_digitun(nb / base, base);
	}
	c = (nb % 10) + '0';
	write(1, &c, 1);
	count++;
	return (count);
}
