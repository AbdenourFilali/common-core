int	ft_atoi(const char *str)
{
	int	i;
	int	neg;
	int	som;

	neg = 1;
	i = 0;
	while((str[i] >= 7 && str[i] <= 13) || str[i] == 32)
		i++;
	while(str[i] == '-' || str[i] == '+')
	{
		if(str[i] == '-')
			neg = -neg;
		i++;
	}
	som = 0;
	while(str[i] >= '0' && str[i] <= '9')
	{
		som = (som * 10) + (str[i] - '0');
		i ++;
	}
	return (som * neg);
}
