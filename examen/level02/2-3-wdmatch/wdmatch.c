#include <unistd.h>

int     ft_strlen(char *s)
{
        int     i;
        i = 0;
        while(s[i])
                i++;
        return (i);
}

int     main(int argc, char **argv)
{
        int     i;
        int     j;
        char    str[1000];

        if (argc != 3)
                return (write(1, "\n", 1), 0);
        i = 0;
        j = 0;
        while(argv[1][i])
        {
                while(argv[2][j])
                {
                        if(argv[1][i] == argv[2][j])
                        {
                                str[i] = argv[1][i];
                                j++;
                                break;
                        }
                        j++;
                }
                i++;
        }
        if(i == ft_strlen(argv[1]))
                write(1, str, i);
        write(1, "\n", 1);
}
