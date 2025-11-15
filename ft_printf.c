/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 10:42:01 by aarab             #+#    #+#             */
/*   Updated: 2025/11/15 19:00:44 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	int		count;
	va_list	ap;
	int		i;

	i = 0;
	count = 0;
	va_start(ap, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			count = count + print_format(format[i], ap);
			i++;
		}
		else
		{
			write(1, &format[i], 1);
			count++;
			i++;
		}
	}
	va_end(ap);
	return (count);
}

/*int	main(void)
{
	ft_printf(" %c %c %c ", '0', 0, '1');
	printf(" %c %c %c ", '0', 0, '1');
	

	ft_printf("Fake -> Mugiwara %d\n", -33);
	printf("Vreel -> Mugiwara %d\n\n", -33);

	ft_printf("Fake -> Mugiwara %s\n", "DOG");
	printf("Vreel -> Mugiwara %s\n\n", "DOG");

	ft_printf("Fake -> Mugiwara %x\n", 'l');
	printf("Vreel -> Mugiwara %x\n\n", 'l');

	ft_printf("Fake -> Mugiwara %X\n", 'l');
	printf("Vreel -> Mugiwara %X\n\n", 'l');

	ft_printf("Fake -> Mugiwara %i\n", -99);
	printf("Vreel -> Mugiwara %i\n\n", -99);

	ft_printf("Fake -> Mugiwara %p\n", "Chainsaw Man");
	printf("Vreel -> Mugiwara %p\n\n", "Chainsaw Man");

	ft_printf("1 %s %s %s %s %s 1", " - ", "", "4", "", "2 ");
	printf("1 %s %s %s %s %s 1", " - ", "", "4", "", "2 ");

	ft_printf(" %p %p ", 0, 0);
	
	}*/