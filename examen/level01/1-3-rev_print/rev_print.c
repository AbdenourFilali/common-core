#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	j;

	if (argc != 2)
		return (write(1, "\n", 1), 0);
	j = 0;
	i = 0;
	while(argv[1][i])
	{
		i++;
		j++;
	}
	i = 0;
	while(argv[1][i])
	{
		write(1, &argv[1][j - 1], 1);
		j--;
		i++;
	}
	write(1, "\n", 1);

}
