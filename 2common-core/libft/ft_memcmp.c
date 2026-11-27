#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	int	i;
	const unsigned char *mem1;
	const unsigned char *mem2;

	i = 0;
	mem1 = (const unsigned char *)s1;
	mem2 = (const unsigned char *)s2;
	if(n == 0)
		return (0);
	while(n > i && mem1[i] == mem2[i])
		i++;
	return(mem1[i] - mem2[i]);
}
