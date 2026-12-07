#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static void	ft_line(int x, char first, char mid, char last)
{
	int	i;

	i = 0;
	while (i < x)
	{
		if (i == 0)
			ft_putchar(first);
		else if (i == x - 1)
			ft_putchar(last);
		else
			ft_putchar(mid);
		i++;
	}
	ft_putchar('\n');
}

void	ft_square_two(int x, int y)
{
	int	row;

	if (x <= 0 || y <= 0)
		return ;
	row = 0;
	while (row < y)
	{
		if (row == 0)
			ft_line(x, '/', '*', '\\');
		else if (row == y - 1)
			ft_line(x, '\\', '*', '/');
		else
			ft_line(x, '*', ' ', '*');
		row++;
	}
}