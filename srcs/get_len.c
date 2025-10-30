/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_len.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 21:08:37 by root              #+#    #+#             */
/*   Updated: 2025/09/06 11:27:57 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	get_clone_len(va_list args, const char *format, int i, char filter)
{
	int		len;
	va_list	a_copy;

	len = 0;
	va_copy(a_copy, args);
	len = get_va_len(a_copy, format, i, filter);
	va_end(a_copy);
	return (len);
}

int	get_bonus_len(va_list args, const char *format, int i, char filter)
{
	if (format[i] == '.')
		return (ft_putpcs(args, format, i + 1, filter));
	else if (format[i] == '0')
		return (ft_putzero(args, format, i + 1, filter));
	else if (format[i] == '-')
		return (ft_putminus(args, format, i + 1, filter));
	else if (format[i] == '#')
		return (ft_puthash(args, format, i + 1, filter));
	else if (format[i] == ' ')
		return (ft_putspace(args, format, i + 1, filter));
	else if (format[i] == '+')
		return (ft_putplus(args, format, i + 1, filter));
	else if (is_digit(format[i]) == 1)
		return (ft_putwidth(args, format, i, filter));
	return (0);
}

int	get_va_len(va_list args, const char *format, int i, char filter)
{
	if (format[i] == 'c')
		return (ft_putchar(va_arg(args, int), filter));
	else if (format[i] == 's')
		return (ft_putstr(va_arg(args, char *), filter));
	else if (format[i] == 'p')
		return (ft_putptr(va_arg(args, unsigned long),
				"0123456789abcdef", filter, 1));
	else if (format[i] == 'd' || format[i] == 'i')
		return (ft_putnbr(va_arg(args, int), filter));
	else if (format[i] == 'u')
		return (ft_putunbr_base(va_arg(args, unsigned int), 10,
				"0123456789", filter));
	else if (format[i] == 'x')
		return (ft_putunbr_base(va_arg(args, unsigned int), 16,
				"0123456789abcdef", filter));
	else if (format[i] == 'X')
		return (ft_putunbr_base(va_arg(args, unsigned int), 16,
				"0123456789ABCDEF", filter));
	else if (format[i] == '%')
		return (ft_putchar('%', filter));
	else if (is_valid(format, i) >= 2)
		return (get_bonus_len(args, format, i, filter));
	return (0);
}

int	get_next_i(const char *format, int i)
{
	if (format[i] == '%')
		i++;
	while (is_valid(format, i) != 1)
		i++;
	if (is_valid(format, i) == 1)
		i++;
	return (i);
}

int	get_len(va_list args, const char *format)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (format[i])
	{
		if (format[i] == '%' && is_valid(format, i) != 0)
		{
			len += get_va_len(args, format, i + 1, 'w');
			i = get_next_i(format, i);
		}
		else
			len += ft_putchar(format[i++], 'w');
	}
	return (len);
}
