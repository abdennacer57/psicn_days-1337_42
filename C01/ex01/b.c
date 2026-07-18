#include <stdio.h>
void	ft(int **n)
{
	**n = 42;
}

int main(void)
{
	int n;
	int *b;
	int **c;
	
	n = 42;
	b = &n;
	c = &b;
	ft(c);
	printf("%d\n", **c);
}
