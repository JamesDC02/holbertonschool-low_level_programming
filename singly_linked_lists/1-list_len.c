#include "lists.h"
/**
* list_len - returns the number of elements in a linked list
* @h: head/first node
* Return: 0 if NULL or number of elements in list
*/

size_t list_len(const list_t *h)
{
	size_t nodes;

	nodes = 0;

	while (h != NULL)
	{
		if (h == NULL)
		{
			return (0);
		}
		nodes++;
		h = h->next;
	}
	return (nodes);
}
