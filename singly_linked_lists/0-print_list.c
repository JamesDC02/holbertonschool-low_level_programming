#include "lists.h"
#include <stdio.h>
/**
* print_list - prints all elements of a list
* @h: the head/first node
* Return: number of nodes or 0/nil if NULL
*/

size_t print_list(const list_t *h)
{
	size_t i;

	if (h == NULL)
	{
		return (0);
	}

	i = 0;

	while (h != NULL)
	{
		if (h->str == NULL)
		{
			printf("[0] (nil)\n");
		}
		else
		{
			printf("[%u] %s\n", h->len, h->str);
		}
	i++;
	h = h->next;
	}
	return (i);
}
