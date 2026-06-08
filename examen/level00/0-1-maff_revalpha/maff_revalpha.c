#include <unistd.h>

int	main(void)
{
	char c = 'z';
	char d;

	while(c >= 'a')
	{
		if ((c % 2) != 0)
		{
			d = c - 32;
			write(1, &d, 1);
		}
		else
			write(1, &c, 1);
		c--;
	}
	write(1, "\n", 1);
}
