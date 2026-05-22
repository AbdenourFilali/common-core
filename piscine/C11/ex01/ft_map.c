#include <stdlib.h>

int	*ft_map(int *tab, int length, int(*f)(int))
{
	int	i;
	int	*new;

	i = 0;
	new = malloc(sizeof(int) * length);
	if(new == NULL)
		return(NULL);
	while(i < length)
	{
		new[i] = f(tab[i]);
		i++;
	}
	return (new);
}

#include <stdio.h>

int    double_it(int n)
{
	return (n * 2);
}

int    main(void)
{
	int    tab[] = {1, 2, 3, 4, 5};
	int    *result;
	int    i;

	result = ft_map(tab, 5, &double_it);
	i = 0;
	while(i < 5)
	{
		printf("%d\n", result[i]);
		i++;
	}
	free(result);
	return (0);
}
