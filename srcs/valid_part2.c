/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_part2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 01:05:38 by root              #+#    #+#             */
/*   Updated: 2025/09/06 11:24:51 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	is_u(unsigned int nbr)
{
	if (nbr == 0)
		return (1);
	return (0);
}

int	is_negative(int nbr)
{
	if (nbr < 0)
		return (2);
	else if (nbr >= 0)
		return (3);
	return (0);
}

int	is_args(va_list args, const char *format, int i)
{
	int		res;
	va_list	a_copy;

	res = 0;
	va_copy(a_copy, args);
	while (is_valid(format, i) != 1)
		i++;
	if (format[i] == 'u' || format[i] == 'x' || format[i] == 'X')
		res = is_u(va_arg(a_copy, unsigned int));
	else if (format[i] == 'd' || format[i] == 'i')
		res = is_negative(va_arg(a_copy, int));
	va_end(a_copy);
	return (res);
}
