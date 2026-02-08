/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yvoandri <yvoandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 07:14:40 by yvoandri          #+#    #+#             */
/*   Updated: 2026/02/06 11:29:31 by yvoandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "libft/libft.h"

int	ft_printf(const char *format, ...)
{
	int		i;
	int		count;
	va_list	args;
	char	*symboles;

	i = 0;
	count = 0;
	va_start(args, format);
	symboles = "cspdiuxX%";
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			if (!ft_strchr(symboles, format[i + 1]))
				return (-1);
			count += check_format(format[i + 1], args);
			i += 2;
		}
		else
		{
			ft_putchar_fd((char)format[i], 1);
			i++;
		}
	}
	va_end(args);
	return (count);
}
