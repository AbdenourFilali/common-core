#include "ft_list.h"

t_list	*ft_list_push_strs(int size, char **strs)
{
	int	i;
	t_list	*new;
	t_list	*begin;

	begin = NULL;
	i = 0;
	while(i < size)
	{
		new = ft_create_elem(strs[size - i - 1]);
		new->next = begin;
		begin = new;
		i++;
	}
	return (begin);
}

#include <stdio.h>

int    main(void)
{
	char    *strs[] = {"1", "2", "3", "4", "5", "6", "7", "8", "9", "10"};
	t_list  *list;
	t_list  *current;

	list = ft_list_push_strs(10, strs);
	current = list;
	while(current)
	{
		printf("%s\n", (char *)current->data);
		current = current->next;
	}
	return (0);
}
