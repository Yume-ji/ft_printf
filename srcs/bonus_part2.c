/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus_part2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 11:04:41 by chachait          #+#    #+#             */
/*   Updated: 2025/09/06 11:31:06 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putplus(va_list args, const char *format, int i, char filter)
{
	int	len;

	len = 0;
	while (is_bonus(format[i]) == 6)
		i++;
	if (is_args(args, format, i) == 2)
		return (get_va_len(args, format, i, filter));
	len += ft_putchar('+', filter);
	len += get_va_len(args, format, i, filter);
	return (len);
}

int	ft_putspace(va_list args, const char *format, int i, char filter)
{
	int	len;
	int	va_len;

	len = 0;
	while (is_bonus(format[i]) == 5)
		i++;
	if (is_args(args, format, i) == 2)
		return (get_va_len(args, format, i, filter));
	while (is_digit(format[i]) == 1)
		len = (len * 10) + (format[i++] - '0');
	va_len = get_clone_len(args, format, i, 'l');
	if (is_args(args, format, i) == 3)
		len += ft_putchar(' ', filter);
	while (va_len < len)
	{
		ft_putchar(' ', filter);
		va_len++;
	}
	len += get_va_len(args, format, i, filter);
	return (len);
}

int	ft_puthash(va_list args, const char *format, int i, char filter)
{
	int	len;

	len = 0;
	if (is_args(args, format, i) == 1)
		return (get_va_len(args, format, i, filter));
	if (is_mandatory(format[i]) == 6 && filter != 'l')
		len += ft_putstr("0x", filter);
	else if (is_mandatory(format[i]) == 7 && filter != 'l')
		len += ft_putstr("0X", filter);
	len += get_va_len(args, format, i, filter);
	return (len);
}
