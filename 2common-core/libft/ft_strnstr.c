#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	int	i;
	int	j;

	if(little == NULL)
		return (big);
	i = 0;
	while(big[i] != '\0')
	{
		j = 0;
		if(big[i] == little[j])
		{
			while(little[j] && big[i + j] && big[i + j] == little[j])
			{
				j++;
			}
		}
	}
}
