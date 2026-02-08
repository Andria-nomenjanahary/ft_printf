/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hexa_format.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yvoandri <yvoandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 11:29:50 by yvoandri          #+#    #+#             */
/*   Updated: 2026/02/08 15:53:03 by yvoandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	hexa_format_conversion(long n, int uppercase)
{
	char	*num;
	char	*upal; 
	char	*lowal;

 	num = "0123456789";
	upal = "ABCDEF";
	lowal = "abcdef";
	if (n < 10)
		ft_putchar_fd(num[n], 1);
	else if (uppercase)
		ft_putchar_fd(upal[n - 10], 1);
	else
		ft_putchar_fd(lowal[n - 10], 1);
}

int	hexa_format(long n, int uppercase)
{
	if (n >= 16)
		hexa_format(n / 16, uppercase);
	hexa_format_conversion(n % 16, uppercase);
	return (int_len(n));
}
