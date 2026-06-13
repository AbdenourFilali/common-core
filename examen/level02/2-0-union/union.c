#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	j;
	int	k;
	char	c[255];

	if (argc != 3)
		return (write(1, "\n", 1), 0);
	i = 0;
	k = 0;
	while(argv[1][i])
	{
		j = 0;
		while(c[j] != argv[1][i] && j < k)
		{
			j++;
		}
		if (c[j] != argv[1][i])
		{
			c[k] = argv[1][i];
			k++;
			write(1, &argv[1][i], 1);
		}
		i++;
	}
	i = 0;
	while(argv[2][i])
	{
		j = 0;
		while(c[j] != argv[2][i] && j < k)
		{
			j++;
		}
		if (c[j] != argv[2][i])
		{
			c[k] = argv[2][i];
			k++;
			write(1, &argv[2][i], 1);
		}
		i ++;
	}
	write(1, "\n", 1);
}
