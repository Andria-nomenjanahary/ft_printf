/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_format.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yvoandri <yvoandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 11:32:02 by yvoandri          #+#    #+#             */
/*   Updated: 2026/02/08 10:14:26 by yvoandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	libft_functions(char c, va_list args)
{
	char	*notnull;
	int		numb;

	if (!args)
		return (0);
	if (c == 'c')
	{
		ft_putchar_fd(va_arg(args, int), 1);
		return (1);
	}
	if (c == 's')
	{
		notnull = va_arg(args, char *);
		if (!notnull)
		{
			ft_putstr_fd("(null)", 1);
			return (6);
		}
		ft_putstr_fd(notnull, 1);
		return (ft_strlen(notnull));
	}
	if (c == 'd' || c == 'i')
	{
		numb = va_arg(args, int);
		if (!numb)
		{
			ft_putstr_fd("(null)", 1);
			return (6);
		}
		ft_putnbr_fd(va_arg(args, int), 1);
		return (int_len(numb));
	}
	return (0);
}

int	check_format(char c, va_list args)
{
	libft_functions(c, args);
	if (c == 'u')
		return (unsigned_format(va_arg(args, unsigned int)));
	if (c == 'x')
		return (hexa_format(va_arg(args, unsigned int), 0));
	if (c == 'X')
		return (hexa_format(va_arg(args, unsigned int), 1));
	if (c == 'p')
		return (pointer_format(va_arg(args, void *)));
	if (c == '%')
		return (percent_format(va_arg(args, unsigned int)));
	return (0);
}
