#include "ft_list.h"

void	ft_list_push_front(t_list **begin_list, void *data)
{
	t_list	*new;
	new = ft_create_elem(data);
	new->next = *begin_list;
	*begin_list = new;
}
/*
#include "ft_list.h"
#include <stdio.h>

int    main(void)
{
	t_list *list = NULL;

	printf("Liste vide: %p\n", (void *)list);

	ft_list_push_front(&list, "hello");
	printf("Après push 'hello':\n");
	printf("  list->data = %s\n", (char *)list->data);
	printf("  list->next = %p\n", (void *)list->next);

	ft_list_push_front(&list, "world");
	printf("Après push 'world':\n");
	printf("  list->data = %s\n", (char *)list->data);
	printf("  list->next->data = %s\n", (char *)list->next->data);
	printf("  list->next->next = %p\n", (void *)list->next->next);

	ft_list_push_front(&list, "42");
	printf("Après push '42':\n");
	printf("  [0] = %s\n", (char *)list->data);
	printf("  [1] = %s\n", (char *)list->next->data);
	printf("  [2] = %s\n", (char *)list->next->next->data);

	return (0);
}*/
