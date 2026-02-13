/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yvoandri <yvoandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 07:14:40 by yvoandri          #+#    #+#             */
/*   Updated: 2026/02/12 16:02:32 by yvoandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	char *symboles;

	va_start(args, format);
	symboles = "cspdiuxX%";
	count = 0;
	while (*format)
	{
		if (!format)
			return (-1);
		if (*format == '%' && *(format + 1))
		{
			if (ft_strchr(symboles, *(format + 1)))
			{
				format++;
				count += check_format(*format, args);
			}
			else
			{
				write(1, format, 1);
				count++;
			}
		}
		else
		{
			write(1, format, 1);
			count++;
		}
		format++;
	}
	va_end(args);
	return (count);
}
