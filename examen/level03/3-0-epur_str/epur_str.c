#include <unistd.h>

int	is_space(char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	else
		return (0);
}

int	main(int argc, char **argv)
{
	int	i;

	if (argc != 2)
		return (write(1, "\n", 1), 0);
	i = 0;
	while(is_space(argv[1][i]))
		i++;
	while(argv[1][i])
	{
		if(!is_space(argv[1][i]))
			write(1, &argv[1][i], 1);
		else
		{
			while(is_space(argv[1][i]))
				i++;
			if(argv[1][i])
				write(1, " ", 1);
			continue;
		}
		i++;
	}
	write(1, "\n", 1);
}
