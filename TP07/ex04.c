static int	ft_len(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_substr(char *str, int start, int length)
{
	int	i;

	if (start < 0)
		start = 0;
	if (start >= ft_len(str) || length <= 0)
	{
		str[0] = '\0';
		return (str);
	}
	i = 0;
	while (i < length && str[start + i])
	{
		str[i] = str[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}