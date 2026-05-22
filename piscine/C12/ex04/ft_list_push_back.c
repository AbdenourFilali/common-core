#include "ft_list.h"

void	ft_list_push_back(t_list **begin_list, void *data)
{
	t_list	*new;
	t_list	*current;
	current = *begin_list;

	if(!*begin_list)
	{
		new = ft_create_elem(data);
		*begin_list = new;
		return ;
	}
	while(current->next != NULL)
	{
		current = current->next;
	}
	new = ft_create_elem(data);
	current->next = new;
}

#include <stdio.h>

int    main(void)
{
	/*
	t_list *list = NULL;

	ft_list_push_back(&list, "hello");
	ft_list_push_back(&list, "world");
	ft_list_push_back(&list, "42");

	t_list *current = list;
	while(current)
	{
		printf("%s\n", (char *)current->data);
		current = current->next;
	}*/
	int    a = 42;
	int    b = 21;

	t_list  *list = NULL;
	ft_list_push_back(&list, &a);
	ft_list_push_back(&list, &b);

	t_list *current = list;
	while(current)
	{
		    printf("%d\n", *(int *)current->data);
		        current = current->next;
	}
	return (0);
}
