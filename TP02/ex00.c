#include <unistd.h>

void ft_print(void)
{
    write(1, "La force en elle-même ne m'intéresse pas. Sauf si c'est pour défendre ceux qui me sont chers ! - Monkey D. Luffy\n",
    sizeof("La force en elle-même ne m'intéresse pas. Sauf si c'est pour défendre ceux qui me sont chers ! - Monkey D. Luffy\n") - 1);
}