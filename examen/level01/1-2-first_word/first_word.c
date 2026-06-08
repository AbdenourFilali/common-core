#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;

	if (argc != 2)
		return (write(1, "\n", 1), 0);
	i = 0;

	while(argv[1][i])
	{
		while((argv[1][i] >= 7 && argv[1][i] <= 13) || argv[1][i] == 32)
			i++;
		if(!argv[1][i])
			break;
		write(1, &argv[1][i], 1);
		if((argv[1][i + 1] >= 7 && argv[1][i + 1] <= 13) || argv[1][i + 1] == 32)
		{
			break;
		}
		i++;
	}
	write(1, "\n", 1);
}
