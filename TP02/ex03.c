#include <stdio.h>

#include <limits.h>

int ft_cumulative(int number)
{
    int sum;

    sum = 0;
    while (number > 0)
    {
        if (sum > INT_MAX - number)
            return (0);
        sum = sum + number;
        number--;
    }
    return (sum);
}