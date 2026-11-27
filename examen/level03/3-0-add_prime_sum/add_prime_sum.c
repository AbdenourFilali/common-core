#include <unistd.h>

int	is_prime(int n)
{
	int	nb;
	nb = 2;
	if(n <= 1)
		return (0);
	while(n > nb)
	{
		if(n % nb == 0)
			return (0);
		nb++;
	}
	return (1);
}
int	ft_atoi(char *s)
{
	int	i;
	int	sign;
	int	sum;

	sign = 1;
	i = 0;
	while((s[i] >= 9 && s[i] <= 13) || s[i] == 32)
		i++;
	if(s[i] == '-')
	{
		sign = -1;
		i++;
	}
	sum = 0;
	while(s[i] >= '0' && s[i] <= '9')
	{
		sum = (sum * 10) + (s[i] - '0');
		i++;
	}
	return (sum * sign);

}

void	ft_putnbr(int nb)
{
	char	c;
	if(nb >= 0 && nb <= 9)
	{
		c = nb + '0';
		write(1, &c, 1);
	}
	else if(nb > 9)
	{
		ft_putnbr(nb / 10);
		ft_putnbr(nb % 10);
	}
}
int	main(int argc, char **argv)
{
	int	nb;
	int	sum;
	if(argc != 2)
		return (write(1, "0\n", 2), 0);
	nb = ft_atoi(argv[1]);
	if (nb <= 1)
		return(write(1, "0\n", 2), 0);
	sum = 0;
	while(nb >= 1)
	{
		if(is_prime(nb) == 1)
		{
			sum = sum + nb;
		}
		nb--;
	}
	ft_putnbr(sum);
	write(1, "\n", 1);
}
