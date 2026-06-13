char    *ft_strrev(char *str)
{
    int     i;
    int     j;
    char    tmp;

    j = 0;
    while(str[j])
        j++;
    i = 0;
    j--;
    while (j > i)
    {
        tmp = str[i];
        str[i] = str[j];
        str[j] = tmp;
        i++;
        j--;
    }
    return (str);
}

#include <stdio.h>

int    main(void)
{
    char    s1[] = "hello";
    char    s2[] = "abcde";
    char    s3[] = "a";
    char    s4[] = "";

    printf("%s\n", ft_strrev(s1));
    printf("%s\n", ft_strrev(s2));
    printf("%s\n", ft_strrev(s3));
    printf("%s\n", ft_strrev(s4));
}