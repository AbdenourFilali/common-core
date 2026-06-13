#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;

	i = 0;
	if(argc != 2 || !argv[1])
		return (write(1, "\n", 1), 0);
	while(argv[1][i])
		i++;
	i--;
	while((argv[1][i] >= 9 && argv[1][i] <= 13) ||argv[1][i] == 32)
		i--;
	while(i-- > 0)
	{
		if((argv[1][i] >= 9 && argv[1][i] <= 13) || argv[1][i] == 32)
			break ;
	}
	i++;
	while(argv[1][i])
	{
		write(1, &argv[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
}
