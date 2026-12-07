#include "lists.h"
#include "stdio.h"
/**
* get_dnodeint_at_index - returns the nth node of a list
* @head: pointer to first node
* @index: of the the node, starting from 0
* Return: NULL on fail or nth node
*/

dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int count;

	count = 0;

	while (head != NULL)
	{
		if (count == index)
		{
		return (head);
		}
		head = head->next;
		count++;
	}
	return (NULL);
}
