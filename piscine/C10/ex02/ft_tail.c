#include <unistd.h>
#include <fcntl.h>

void	ft_putstr(char *str)
{
	while(*str)
		write(1, str++, 1);
}
int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while(s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

int	ft_atoi(char *s)
{
	int	nbr;
	int	neg;

	neg = 1;
	nbr = 0;

	while(*s)
	{
		if(*s == 32 || (*s >= 7 && *s <= 13))
			s++;
		else if(*s == '-')
		{
			neg = -neg;
			s++;
		}
		else if (*s >= '0' && *s <= '9')
		{
			nbr = (nbr * 10) + (*s - 48);
			s++;
		}
	}
	nbr = nbr * neg;
	return (nbr);
}
void	more_tail(char *file_name, int i)
{
	if (i > 3)
		ft_putstr("\n");
	ft_putstr("==> ");
	ft_putstr(file_name);
	ft_putstr(" <==\n");
	
}
int	main(int argc, char **argv)
{
	int	fd;
	char	c;
	int	bytes_read;
	int	carc_to_read;
	int	totaal;
	int	i;

	if(argc >= 4)
	{
		if (ft_strcmp(argv[1], "-c") != 0)
			return (1);
		i = 3;
		while(i < argc)
		{
			fd = open(argv[i], O_RDONLY);
			if(fd < 0)
			{
				ft_putstr("tail: cannot open '");
				ft_putstr(argv[i]);
				ft_putstr("' for reading: No such file or directory\n");
				 i++;
				 continue;
			}
			totaal = 0;
			while((bytes_read = read(fd, &c, 1)) > 0)
				totaal++;
			close(fd);
			carc_to_read = totaal - ft_atoi(argv[2]);
			fd = open(argv[i], O_RDONLY);
			totaal = 0;
			if (argc > 4)
				more_tail(argv[i], i);
			while((bytes_read = read(fd, &c, 1)) > 0)
			{
				if(totaal >= carc_to_read)
					write(1, &c, 1);
				totaal++;
			}
			close(fd);
			i++;
		}
	}
}
