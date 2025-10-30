/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   output.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: root <root@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 17:36:15 by root              #+#    #+#             */
/*   Updated: 2025/09/06 01:27:30 by root             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c, char filter)
{
	if (filter != 'l')
		write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *s, char filter)
{
	int	i;

	i = 0;
	if (!s)
	{
		if (filter != 'l')
			ft_putstr("(null)", filter);
		return (6);
	}
	while (s[i])
	{
		if (filter != 'l')
			ft_putchar(s[i], filter);
		i++;
	}
	return (i);
}

int	ft_putptr(unsigned long nbr, char *lst, char filter, int prefix)
{
	int	len;

	len = 0;
	if (nbr == 0)
	{
		ft_putstr("(nil)", filter);
		return (5);
	}
	else if (prefix == 1)
	{
		ft_putstr("0x", filter);
		len += 2;
	}
	if (nbr > 15)
		len += ft_putptr(nbr / 16, lst, filter, 0);
	if (filter != 'l')
		ft_putchar(lst[nbr % 16], filter);
	len++;
	return (len);
}

int	ft_putnbr(int nbr, char filter)
{
	long int	n;
	int			len;

	n = nbr;
	len = 0;
	if (n < 0)
	{
		if (filter != 'l' && filter != '+')
			ft_putchar('-', filter);
		n *= -1;
		len++;
	}
	if (n > 9)
		len += ft_putnbr(n / 10, filter);
	if (filter == 'w' || filter == '+')
		ft_putchar("0123456789"[n % 10], filter);
	len++;
	return (len);
}

int	ft_putunbr_base(unsigned int nbr, int base, char *lst, char filter)
{
	int				len;
	unsigned int	ubase;

	len = 0;
	ubase = base;
	if (nbr > ubase - 1)
		len += ft_putunbr_base(nbr / ubase, base, lst, filter);
	if ((filter == 'w' || filter == '+') && filter != '0')
		ft_putchar(lst[nbr % ubase], filter);
	len++;
	return (len);
}
