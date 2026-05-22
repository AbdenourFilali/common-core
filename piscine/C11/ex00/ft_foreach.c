#include <unistd.h>

void	ft_foreach(int *tab, int lenght, void(*f)(int))
{
	int	i;

	i = 0;
	while(i < lenght)
	{
		f(tab[i]);
		i++;
	}
}

void	ft_putnbr(int nbr)
{
	char	c;

	if (nbr < 0)
	{
		nbr = -nbr;
		write(1, "-", 1);
	}
	if(nbr >= 0 && nbr <= 9)
	{
		c = nbr + 48;
		write(1, &c, 1);
	}
	if(nbr > 9)
	{
		ft_putnbr(nbr / 10);
		ft_putnbr(nbr % 10);
	}
}

int	main(void)
{
	int n[] = {10, 11, 12, 13, 14, 15};
	int l = 6;
	ft_foreach(n, l, &ft_putnbr);
}
