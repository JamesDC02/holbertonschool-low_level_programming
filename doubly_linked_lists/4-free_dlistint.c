#include "lists.h"
#include <stdlib.h>
#include <string.h>
/**
* free_dlistint - free a list
* @head: pointer to first node
*/

void free_dlistint(dlistint_t *head)
{
	dlistint_t *next_node;

	if (head == NULL)
	{
		return;
	}
	while (head != NULL)
	{
		next_node = head->next;
		free(head);
		head = next_node;
	}
}
