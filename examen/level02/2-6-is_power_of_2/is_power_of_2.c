int is_power_of_2(unsigned int n)
{
    if(n == 0)
        return (0);
    if((n & (n - 1)) == 0)
        return (1);
    else
        return (0);
    
}
#include <stdio.h>

int main(void)
{
    int i;
    i = is_power_of_2(0);
    printf("%d\n", i);
    i = is_power_of_2(2);
    printf("%d\n", i);
    i = is_power_of_2(3);
    printf("%d\n", i);
    i = is_power_of_2(4);
    printf("%d\n", i);
    i = is_power_of_2(8);
    printf("%d\n", i);
    i = is_power_of_2(16);
    printf("%d\n", i);
    i = is_power_of_2(33);
    printf("%d\n", i);
    i = is_power_of_2(256);
    printf("%d\n", i);
    
}