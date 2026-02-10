/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yvoandri <yvoandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 06:44:42 by yvoandri          #+#    #+#             */
/*   Updated: 2026/02/10 14:01:26 by yvoandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "stdio.h"

int main(void)
{
	char c = 'C';
	char *s = "yvon";
	int d = 42;
	int du = -422;
	int di = 1425;
	char *yv = "yvon";
	void *vo = "123";
	char *nul = NULL;
	ft_printf("Hello\n");
	ft_printf("for char: %c\n",c);
	ft_printf("for string: %s\n",s);
	int dec = ft_printf("for decimal: %d\n",du);
	ft_printf("for decimal %d\n",dec);
	ft_printf("printf for unsigned: %u\n", du);
	ft_printf("ft_printf for unsigned: %u\n", du);
	printf("ty le jerena printf for unsigned: %u\n", di);
	ft_printf("ty le jerena for unsigned: %u\n", di);
	printf("printf for hexadecimal x: %x, X: %X\n", d, d);
	ft_printf("ft_printf for hexadecimal x: %x, X: %X\n", d, d);
	printf("printf for pointer p: %p\n", &s);
	ft_printf("ft_printf for pointer p: %p\n", &s);
	printf("%% ...\n");
	ft_printf("%% ...\n");
	printf("for  NULL string: %s\n",nul);
	ft_printf("for  NULL string: %s\n",nul);
	int char_printed = ft_printf("The number of characters printed %s:",s);
	ft_printf("%d\n",char_printed);
	int int_printed = ft_printf("the numbers with char is %d:",d);
	ft_printf("%d\n",int_printed);
	int hexa_printed = ft_printf("%p:",s);
	ft_printf("%d\n",hexa_printed);
	ft_printf("%p\n", 0);
	printf("%%%c\n", 'A');
	ft_printf("%%%c", 'A');
	return (0);
}
