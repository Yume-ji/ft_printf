/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chachait <chachait@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 17:06:13 by root              #+#    #+#             */
/*   Updated: 2025/09/18 18:33:44 by chachait         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

typedef struct s_format
{
	const char	*format;
	int			i;
}	t_format;

// ft_printf.c
int		ft_printf(const char *format, ...);

// valid_part1.c
int		is_digit(char format);
int		is_bonus(char format);
int		is_mandatory(char format);
int		is_valid(const char *format, int i);

// valid_part2.c
int		is_u(unsigned int nbr);
int		is_negative(int nbr);
int		is_args(va_list args, const char *format, int i);

// get_len.c
int		get_clone_len(va_list args, const char *format, int i, char filter);
int		get_bonus_len(va_list args, const char *format, int i, char filter);
int		get_va_len(va_list args, const char *format, int i, char filter);
int		get_next_i(const char *format, int i);
int		get_len(va_list args, const char *format);

// get_precision.c
int		ft_putstr_len(char *s, int len, char filter);
int		ft_putpcs_di(int nbr, int len, char filter);
int		ft_putpcs_rest(va_list args, t_format f, int len, char filter);
int		ft_putpcs(va_list args, const char *format, int i, char filter);

// bonus_part1.c
int		ft_putwidth(va_list args, const char *format, int i, char filter);
int		ft_putzero(va_list args, const char *format, int i, char filter);
int		ft_putminus(va_list args, const char *format, int i, char filter);

// bonus_part2.c
int		ft_puthash(va_list args, const char *format, int i, char filter);
int		ft_putspace(va_list args, const char *format, int i, char filter);
int		ft_putplus(va_list args, const char *format, int i, char filter);

// output.c
int		ft_putchar(char c, char filter);
int		ft_putstr(char *s, char filter);
int		ft_putptr(unsigned long nbr, char *lst, char filter, int prefix);
int		ft_putnbr(int nbr, char filter);
int		ft_putunbr_base(unsigned int nbr, int base, char *lst, char filter);

// Filter
// 'w' == write and return len
// 'l' == only return len
// '+' == non-sign of integer
// '-' == only sign of negative integer
// '0' == doesn't output 0

#endif