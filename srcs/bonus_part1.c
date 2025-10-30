/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus_part1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 00:00:29 by root              #+#    #+#             */
/*   Updated: 2025/09/06 11:13:16 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putwidth(va_list args, const char *format, int i, char filter)
{
	int	len;
	int	va_len;

	len = 0;
	while (is_digit(format[i]) == 1)
		len = (len * 10) + (format[i++] - '0');
	va_len = get_clone_len(args, format, i, 'l');
	if (va_len >= len)
		return (get_va_len(args, format, i, filter));
	while (va_len < len)
	{
		ft_putchar(' ', filter);
		va_len++;
	}
	get_va_len(args, format, i, filter);
	return (len);
}

int	ft_putzero(va_list args, const char *format, int i, char filter)
{
	int		len;
	int		va_len;
	char	c;

	c = '0';
	len = 0;
	while (is_digit(format[i]) == 1)
		len = (len * 10) + (format[i++] - '0');
	va_len = get_clone_len(args, format, i, 'l');
	if (va_len >= len)
		return (get_va_len(args, format, i, filter));
	if (format[i] == '.')
		c = ' ';
	else
		get_clone_len(args, format, i, '-');
	while (va_len < len)
	{
		ft_putchar(c, filter);
		va_len++;
	}
	get_va_len(args, format, i, '+');
	return (len);
}

int	ft_putminus(va_list args, const char *format, int i, char filter)
{
	int		len;
	int		va_len;

	len = 0;
	if (is_bonus(format[i]) == 1)
		return (get_va_len(args, format, i, filter));
	while (is_digit(format[i]) == 1)
		len = (len * 10) + (format[i++] - '0');
	if (is_args(args, format, i) == 1 && len == 1)
		return (get_va_len(args, format, i, filter));
	else
		va_len = get_clone_len(args, format, i, 'l');
	if (va_len >= len)
		return (get_va_len(args, format, i, filter));
	get_va_len(args, format, i, 'w');
	while (va_len < len)
	{
		ft_putchar(' ', filter);
		va_len++;
	}
	return (len);
}
