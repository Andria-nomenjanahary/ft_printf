/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yvoandri <yvoandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 07:36:54 by yvoandri          #+#    #+#             */
/*   Updated: 2026/02/08 06:34:16 by yvoandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "libft/libft.h"
# include <stdarg.h>

int		ft_printf(const char *format, ...);
int		check_format(char c, va_list args);
int		unsigned_format(unsigned int nbr);
int		hexa_format(long n, int uppercase);
int		pointer_format(void *v);
int		percent_format(char c);
long	int_len(long n);

#endif
