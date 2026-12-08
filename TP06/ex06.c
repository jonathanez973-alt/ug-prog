void	ft_array_cpy(int src[], int dest[], int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		dest[i] = src[size - 1 - i];
		i++;
	}
}

#include <stdio.h>

static void	print_tab(int tab[], int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		printf("%d ", tab[i]);
		i++;
	}
	printf("\n");
}