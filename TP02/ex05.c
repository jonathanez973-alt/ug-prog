#include <stdio.h>

static void ft_print_line(int start, int end, int even)
{
    int printed;

    printed = 0;
    while (start <= end)
    {
        if ((start % 2 == 0) == even)
        {
            if (printed == 0 && even == 1)
                printf("Even : ");
            if (printed == 0 && even == 0)
                printf("Odd : ");
            printf("%d", start);
            printed = 1;
        }
        if (start == end)
            break;
        start++;
    }
    if (printed == 1)
        printf("\n");
}

void ft_print_even_odd(int start, int end)
{
    ft_print_line(start, end, 1);
    ft_print_line(start, end, 0);
}
