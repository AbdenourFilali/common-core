#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	j;
	int	k;
	if (argc != 3)
		return (write(1, "\n", 1), 0);
	i = 0;
	while(argv[1][i])
	{
		k = 0;
		while(k < i)
		{
			if (argv[1][i] == argv[1][k])
				break ;
			k++;
		}
		if (k == i)
		{
			j = 0;
			while(argv[2][j])
			{
				if(argv[1][i] == argv[2][j])
				{
					write(1, &argv[1][i], 1);
					break ;
				}
				j++;
			}
		}
		i++;
	}
	write(1, "\n", 1);
}
