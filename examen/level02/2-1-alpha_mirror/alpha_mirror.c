#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	char	c;

	if (argc != 2)
		return (write(1, "\n", 1), 0);
	i = 0;
	while(argv[1][i])
	{
		if (argv[1][i] >= 'a' && argv[1][i] <= 'z')
			c = ('a' + 'z') - argv[1][i];
		else if (argv[1][i] >= 'A' && argv[1][i] <= 'Z')
			c = ('A' + 'Z') - argv[1][i];
		else
			c = argv[1][i];
		i++;
		write(1, &c, 1);
	}
	write(1, "\n", 1);
}
