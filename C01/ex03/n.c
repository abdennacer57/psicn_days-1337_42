#include <stdio.h>
void	ft_div_mod(int a, int b, int *div, int *mod);

int	main(void)
{
	int a;
	int	b;
	int *div;
	int *mod;
	int c;
	int d;

	a = 42;
	b = 2;
	div = &c;
	mod = &d;

	ft_div_mod(a, b, div, mod);
	printf("%d %d\n", *div, *mod);
}
