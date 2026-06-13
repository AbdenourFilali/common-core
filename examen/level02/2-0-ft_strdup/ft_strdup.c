#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int	i;
	char	*new;

	i = 0;
	if (!src)
		return (NULL);
	while(src[i])
		i++;
	new = (char *)malloc(sizeof(char) * (i + 1));
	if (!new)
		return (NULL);
	i = 0;
	while(src[i])
	{
		new[i] = src[i];
		i ++;
	}
	new[i] = '\0';
	return (new);
}
