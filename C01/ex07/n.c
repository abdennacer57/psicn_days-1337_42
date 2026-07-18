#include <stdio.h>
void	ft_rev_int_tab(int *tab, int size);

int main(void)
{
	int size;
	int arr[4] = {0,1,2,3};
	int i;

	size = 4;
	printf("Before\n");
	i = 0;
	while (i < 4)
	{
		printf("%d", arr[i]);
		i++;
	}
	ft_rev_int_tab(arr, size);
	printf("\nAfter\n");
	i = 0;
	while (i < 4)
	{
		printf("%d", arr[i]);
		i++;
	}
	return (0);
}
