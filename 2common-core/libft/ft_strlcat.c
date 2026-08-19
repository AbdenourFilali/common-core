#include "libft.h"

size_t	ft_strlcat(char *dst, char const *src, size_t dstsize)
{
	size_t	len;
	size_t	l_dst;
	size_t	l_src;
	size_t	i;

	l_dst = ft_strlen(dst);
	l_src = ft_strlen(src);
	if (dstsize <= l_dst)
		return (l_src + l_dst);
	len = dstsize - l_dst - 1;
	i = 0;
	while(len > i && src[i])
	{
		dst[l_dst + i] = src[i];
		i++;
	}
	dst[l_dst + i] = '\0';
	return(l_src + l_dst);
}
