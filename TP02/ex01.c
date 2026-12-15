#include <unistd.h>

void ft_print(void)
{
    write(1, "La force en elle-même ne m'intéresse pas. Sauf si c'est pour défendre ceux qui me sont chers ! - Monkey D. Luffy\n", 116);
}

void ft_print_more(int number)
{
    while (number > 0)
    {
        ft_print();
        number--;
    }
}

int main(void)
{
    ft_print_more(-5);
    return (0);
}