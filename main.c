#include "ft_printf.h"
#include "stdio.h"

int main(void)
{
	char c = 'c';
	char *s = "yvon";
	int d = 42;
	int du = -5;
	int di = 1;
	char *yv = "yvon";
	void *vo = "123";
	char *nul = NULL;
	ft_printf("Hello\n");
	ft_printf("for char: %c\n",c);
	ft_printf("for string: %s\n",s);
	ft_printf("for decimal: %d\n",d);
	printf("printf for unsigned: %u\n", du);
	ft_printf("ft_printf for unsigned: %u\n", du);
	ft_printf("for unsigned: %u\n", di);
	printf("printf for hexadecimal x: %x, X: %X\n", d, d);
	ft_printf("ft_printf for hexadecimal x: %x, X: %X\n", d, d);
	printf("printf for pointer p: %p\n", &s);
	ft_printf("ft_printf for pointer p: %p\n", &s);
	printf("%% ...\n");
	ft_printf("%% ...\n");
	printf("for  NULL string: %s\n",nul);
	ft_printf("for  NULL string: %s\n",nul);
	return (0);
}
