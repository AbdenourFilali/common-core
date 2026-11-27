#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	int	i;
	const unsigned char	*str;
	str = (const unsigned char *)s;

	i = 0;
	while(n > i)
	{
		if(str[i] == c)
			return((void *)&str[i]);
		i++;
	}
	return (NULL);
}
