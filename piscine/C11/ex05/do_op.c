#include <unistd.h>

void	ft_putstr(char *s)
{
	while(*s)
		write(1, s++, 1);
}

void	ft_putnbr(int n)
{
	char	c;
	if (n < 0)
	{
		n = -n;
		write(1, "-", 1);
	}
	else if(n >= 0 && n <= 9)
	{
		c = n + 48;
		write(1, &c, 1);
	}
	else
	{
		ft_putnbr(n / 10);
		ft_putnbr(n % 10);
	}
}
int	ft_atoi(char *s)
{
	int	sum;
	int	neg;

	sum = 0;
	neg = 1;
	while(*s == 32 || (*s >= 7 && *s <= 13))
		s++;
	while (*s == '+' || *s == '-')
	{
		if (*s == '-')
			neg = -neg;
		s++;
	}
	while (*s >= '0' && *s <= '9')
	{
		sum = (sum * 10) + (*s - 48);
		s++;
	}
	sum = neg * sum;
	return (sum);
}

int    ft_add(int a, int b) { return (a + b); }
int    ft_sub(int a, int b) { return (a - b); }
int    ft_mul(int a, int b) { return (a * b); }
int    ft_div(int a, int b) { return (a / b); }
int    ft_mod(int a, int b) { return (a % b); }

int	main(int argc, char **argv)
{
	int	arg1;
	int	arg2;
	
	if (argc != 4)
		return (1);
	arg1 = ft_atoi(argv[1]);
	arg2 = ft_atoi(argv[3]);
	int    (*ops[5])(int, int) = {&ft_add, &ft_sub, &ft_mul, &ft_div, &ft_mod};
	char   *operators = "+-*/%";
	int    i;

	i = 0;
	while(operators[i] && operators[i] != argv[2][0])
		    i++;
	if(!operators[i])
		write(1, "0\n", 2);
	else if(operators[i] == '/' && arg2 == 0)
	{
		ft_putstr("Stop : division by zero\n");
	}
	else if(operators[i] == '%' && arg2 == 0)
	{
		ft_putstr("Stop : modulo by zero\n");
	}
	else
	{
		ft_putnbr(ops[i](arg1, arg2));
		write(1, "\n", 1);
	}


}
