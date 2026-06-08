#include "ft_list.h"

t_list	*ft_list_at(t_list *begin_list, unsigned  int nbr)
{
	unsigned int	counter;

	counter = 0;
	while(counter < nbr)
	{
		if(begin_list == NULL)
			return (NULL);
		begin_list = begin_list->next;
		counter++;
	}
	return (begin_list);
}
