/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root <root@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 17:11:25 by root              #+#    #+#             */
/*   Updated: 2025/09/06 01:05:31 by root             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	is_digit(char format)
{
	if (format >= '0' && format <= '9')
		return (1);
	return (0);
}

int	is_bonus(char format)
{
	if (format == '-')
		return (1);
	else if (format == '0')
		return (2);
	else if (format == '.')
		return (3);
	else if (format == '#')
		return (4);
	else if (format == ' ')
		return (5);
	else if (format == '+')
		return (6);
	return (0);
}

int	is_mandatory(char format)
{
	if (format == 'c')
		return (1);
	else if (format == 's')
		return (2);
	else if (format == 'p')
		return (3);
	else if (format == 'i' || format == 'd')
		return (4);
	else if (format == 'u')
		return (5);
	else if (format == 'x')
		return (6);
	else if (format == 'X')
		return (7);
	else if (format == '%')
		return (8);
	return (0);
}

int	is_valid(const char *format, int i)
{
	if (is_mandatory(format[i]) != 0)
		return (1);
	else if (is_bonus(format[i]) != 0)
		return (2);
	else if (is_digit(format[i]) != 0)
		return (3);
	return (0);
}
