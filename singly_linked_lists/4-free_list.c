#include "lists.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
/**
* free_list - frees a list
* @head: pointer to the first node
* Return:
*/

void free_list(list_t *head)
{
	list_t *next;
	list_t *current;

	current = head;

	while (current != NULL)
	{
		next = current->next;
		free(current->str);
		free(current);
		current = next;
	}
}
