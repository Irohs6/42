int ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int check_base(char *base)
{
	int i;
	int j;

	i = 0;
	j = i + 1;
	if (base[0] == '\0')
		return (0);
	while (base[i] != '\0')
	{
		if (base[i] == '-' || base[i] == '+')
			return (0);
		while (base[j] != '\0')
		{
			if (base[i] == base[j])
				return (0);
			
			j++;
		}
		i++;
		 j = i + 1;
	}
	if (i == 1)
		return (0);
	return (1);  
}

int get_index(char c, char *base)
{
	 int i = 0;
    while (base[i] != '\0')
    {
        if (base[i] == c)
            return i;
        i++;
    }
    return -1; // si le caractère n'existe pas dans la base
}

int ft_atoi_base(char *str, char *base)
{
	int i;
	int result;
	int sign;
	int valid;
	int len_base;

	valid = check_base(base);
	if (valid == 0)
		return (0);
	len_base = ft_strlen(base);
	i = 0;
	result = 0;
	sign = 1;
	while(str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = sign * -1;
		
		i++;
	}
	while (str[i] != '\0' && get_index(str[i], base) != -1)
	{
		result = result * len_base + (get_index(str[i], base));
		i++;
	}
	return (result * sign);
}