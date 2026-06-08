#include "ft_btree.h"

void	btree_insert_data(t_btree **root, void *item, int (*cmpf)(void *, void *))
{
	if (!(*root))
	{
		*root = btree_create_node(item);
		return ;
	}
	if (cmpf(item, (*root)->item) >= 0)
		btree_insert_data(&(*root)->right, item, cmpf);
	else
		btree_insert_data(&(*root)->left, item, cmpf);
}

#include <stdio.h>

void    print_item(void *item)
{
	printf("%d\n", *(int *)item);
}

int    cmp(void *a, void *b)
{
	return (*(int *)a - *(int *)b);
}

int    main(void)
{
	t_btree *root = NULL;
	int     a = 10;
	int     b = 5;
	int     c = 15;
	int     d = 3;
	int     e = 7;

	btree_insert_data(&root, &a, &cmp);
	btree_insert_data(&root, &b, &cmp);
	btree_insert_data(&root, &c, &cmp);
	btree_insert_data(&root, &d, &cmp);
	btree_insert_data(&root, &e, &cmp);

	printf("Infix (trié):\n");
	btree_apply_infix(root, &print_item);
	return (0);
}
