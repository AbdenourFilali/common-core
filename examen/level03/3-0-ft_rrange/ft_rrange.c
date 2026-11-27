#include <stdlib.h>

int	*ft_rrange(int start, int end)
{
	int	i;
	int	count;
	int	*nb;
	i = 0;
	count = 0;
	nb = NULL;
	if(start == end)
	{
		nb = malloc(sizeof(int));
		if(!nb)
			return (NULL);
		 nb[0] = start;
		 return (nb);
	}
	if(end > start)
	{
		count = end - start + 1;
		nb = malloc(sizeof(int) * count);
		if (!nb)
			return (NULL);
		while(end >= start)
		{
			nb[i] = end;
			end --;
			i++;
		}
	}
	else if(start > end)
	{
		count = start - end + 1;
		nb = malloc(sizeof(int) * count);
		if (!nb)
			return (NULL);
		while(start >= end)
		{
			nb[i] = end;
			end++;
			i++;
		}
	}
	return (nb);
}

#include <stdio.h>
#include <stdlib.h>

int    main(void)
{
	int    *arr;
	int    i;

	// Test (1, 3) → [3, 2, 1]
	arr = ft_rrange(1, 3);
	i = 0;
	while(i < 3)
		printf("%d ", arr[i++]);
	printf("\n");
	free(arr);

	// Test (-1, 2) → [2, 1, 0, -1]
	arr = ft_rrange(-1, 2);
	i = 0;
	while(i < 4)
		printf("%d ", arr[i++]);
	printf("\n");
	free(arr);
	//
	//                                                                 // Test (0, 0) → [0]
	arr = ft_rrange(0, 0);
	printf("%d\n", arr[0]);
	free(arr);

	//Test (0, -3) → [-3, -2, -1, 0]
	arr = ft_rrange(0, -3);
	i = 0;
	while(i < 4)
		printf("%d ", arr[i++]);
	printf("\n");
	free(arr);
	//
	return (0);
}
