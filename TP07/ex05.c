int	ft_strstr(char *src, char *search)
{
	int	i;
	int	j;

	i = 0;
	while (src[i])
	{
		j = 0;
		while (search[j] && src[i + j] == search[j])
			j++;
		if (search[j] == '\0')
			return (1);
		i++;
	}
	return (search[0] == '\0');
}