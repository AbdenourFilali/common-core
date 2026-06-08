#include "ft_list.h"

void	ft_list_clear(t_list *begin_list, void (*free_fct)(void *))
{
	t_list	*tmp;

	while(begin_list)
	{
		tmp = begin_list->next;
		free_fct(begin_list->data);
		free(begin_list);
		begin_list = tmp;
	}
}

#include <stdio.h>
#include <string.h>

void    my_free(void *data)
{
	printf("Freeing: %s\n", (char *)data);
	free(data);
}

int    main(void)
{
	t_list *list = NULL;

	// Créer la liste avec des strings allouées dynamiquement
	ft_list_push_front(&list, strdup("hello"));
	ft_list_push_front(&list, strdup("world"));
	ft_list_push_front(&list, strdup("42"));
	//                 // Avant
	printf("Avant clear:\n");
	t_list *current = list;
	while(current)
	{
		printf("  %s\n", (char *)current->data);
		current = current->next;
	}
	// Clear                             
	ft_list_clear(list, &my_free);
	// Après
	printf("Après clear:\n");
	printf("  liste vidée !\n");
	//
	return (0);
}
