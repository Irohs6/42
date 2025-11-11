char	*ft_strstr(char *src, char *to_find)
{
	int i;
	int j;

	i = 0;
	j = 0;

	if (to_find[0] == '\0')
		return (src);
	while (src[i] != '\0')
	{
		while (src[i + j] != '\0' && to_find[j] != '\0' && src[i + j] == to_find[j])
			j++;
		if (to_find[j] == '\0')
			return (&src[i]);
		j = 0;
		i++;
	}
	return (0);
}