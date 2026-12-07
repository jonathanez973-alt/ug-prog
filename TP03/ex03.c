#include <unistd.h>

static void	ft_putnbr(int n)
{
	char	c;

	if (n >= 10)
		ft_putnbr(n / 10);
	c = '0' + n % 10;
	write(1, &c, 1);
}

void	ft_triangle_v2(int number)
{
	int	x;
	int	n;

	x = 0;
	while (x <= number)
	{
		n = 0;
		while (n <= x)
		{
			ft_putnbr(n);
			n++;
		}
		write(1, "\n", 1);
		x++;
	}
}