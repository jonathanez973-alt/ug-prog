#include <stdio.h>

void ft_pyramid(int number)
{
    int x;
    int i;

    x = 0;
    while (x <= number)
    {
        i = 0;
        while (i < x)
        {
            printf("%d", i);
            i++;
        }
        printf("%d\n", x);
        if (x == number)
            break;
        x++;
    }
}