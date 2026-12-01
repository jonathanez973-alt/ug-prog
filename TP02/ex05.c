#include <stdio.h>

void ft_print_even_odd(int start, int end)
{
    int i;
    int printed;

    if (start > end)
        return;

    i = start;
    printed = 0;
    while (1)
    {
        if (i % 2 == 0)
        {
            if (printed == 0)
                printf("Even : ");
            printf("%d", i);
            printed = 1;
        }
        if (i == end)
            break;
        i++;
    }
    if (printed == 1)
        printf("\n");

    i = start;
    printed = 0;
    while (1)
    {
        if (i % 2 != 0)
        {
            if (printed == 0)
                printf("Odd : ");
            printf("%d", i);
            printed = 1;
        }
        if (i == end)
            break;
        i++;
    }
    if (printed == 1)
        printf("\n");
}