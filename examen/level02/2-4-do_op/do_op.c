#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int main(int argc, char **argv)
{
    int a,b;
    int result;
    char c;

    if(argc != 4)
        return (write(1, "\n", 1), 0);
    a = atoi(argv[1]);
    b = atoi(argv[3]);
    c = argv[2][0];
    if(c == '+')
        result = a + b;
    else if (c == '-')
        result = a - b;
    else if (c == '*')
        result = a * b;
    else if (c == '/')
        result = a / b;
    else if (c == '%')
        result = a % b;
    printf("%d\n", result);
}