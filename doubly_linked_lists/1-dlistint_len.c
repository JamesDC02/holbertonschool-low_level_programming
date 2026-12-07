#include "lists.h"
#include <stdio.h>
/**
* dlistint_len - returns number of elements in a linked list
* @h: pointer to first node
* Return: 0 if NULL or number of elements
*/

size_t dlistint_len(const dlistint_t *h)
{
	size_t num;

	num = 0;

	if (h == NULL)
	{
		return (0);
	}

	while (h != NULL)
	{
		num++;
		h = h->next;
	}
	return (num);
}
