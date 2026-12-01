int ft_cumulative(int number)
{
    int i;
    int result;

    i = 0;
    result = 0;
    while (i <= number)
    {
        result = result + i;
        i++;
    }
    return (result);
}