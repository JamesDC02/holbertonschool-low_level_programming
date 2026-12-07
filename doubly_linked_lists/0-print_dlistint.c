#include "lists.h"
#include <stdio.h>
#include <stdlib.h>
/**
* print_dlistint - print all elements of a list
* @h: pointer to first node
* Return: 0 if NULL or number of nodes(num)
*/

size_t print_dlistint(const dlistint_t *h)
{
	size_t num;

	num = 0;

	if (h == NULL)
	{
		return (0);
	}

	while (h != NULL)
	{
		printf("%d\n", h->n);
		num++;
		h = h->next;
	}
	return (num);
}
