/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_precision.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 21:49:54 by root              #+#    #+#             */
/*   Updated: 2025/09/18 15:53:15 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr_len(char *s, int len, char filter)
{
	int	i;
	int	count;

	i = -1;
	count = 0;
	if (!s && len >= 6)
		return (ft_putstr(s, filter));
	else if (!s)
		return (0);
	while (++i < len && s[i])
		count += ft_putchar(s[i], filter);
	return (count);
}

int	ft_putpcs_di(int nbr, int len, char filter)
{
	int	nbr_len;
	int	count;

	count = 0;
	nbr_len = ft_putnbr(nbr, 'l');
	if (nbr == 0)
		nbr_len -= 1;
	if (nbr < 0)
	{
		ft_putchar('-', filter);
		nbr_len -= 1;
		count++;
	}
	while (nbr_len < len)
	{
		if (filter != 'l')
			ft_putchar('0', filter);
		nbr_len++;
	}
	if (filter != 'l' && nbr != 0)
		ft_putnbr(nbr, '+');
	else if (nbr == 0)
		return (len);
	return (nbr_len + count);
}

int	ft_putpcs_rest(va_list args, t_format f, int len, char filter)
{
	int		va_len;

	va_len = get_clone_len(args, f.format, f.i, 'l');
	if (is_args(args, f.format, f.i) == 1)
	{
		if (filter != 'l')
			filter = '0';
		va_len -= 1;
	}
	while (va_len < len)
	{
		if (filter != 'l')
			ft_putchar('0', filter);
		va_len++;
	}
	if (filter != 'l')
		get_va_len(args, f.format, f.i, filter);
	if (va_len >= len)
		return (va_len);
	return (len);
}

int	ft_putpcs(va_list args, const char *format, int i, char filter)
{
	int			len;
	t_format	f;

	len = 0;
	while (is_digit(format[i]) == 1)
		len = (len * 10) + (format[i++] - '0');
	if (format[i] == 's')
		return (ft_putstr_len(va_arg(args, char *), len, filter));
	else if (format[i] == 'd' || format[i] == 'i')
		return (ft_putpcs_di(va_arg(args, int), len, filter));
	f.format = format; 
	f.i = i;
	return (ft_putpcs_rest(args, f, len, filter));
}
