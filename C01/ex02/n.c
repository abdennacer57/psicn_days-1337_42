#include <stdio.h>
void	ft_swap(int *a, int *b);

int	main(void)
{
	int a;
	int	b;

	a = 42;
	b = 1337;
	printf("Before %d %d\n", a, b);
	ft_swap(&a, &b);
	printf("After %d %d\n", a, b);
}
