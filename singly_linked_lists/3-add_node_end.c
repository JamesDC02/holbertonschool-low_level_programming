#include "lists.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
/**
* add_node_end - adds a new node at the end of a list
* @head: pointer to a pointer of the first string
* @str: pointer to a character
* Return: address of new element or NULL on failure
*/

list_t *add_node_end(list_t **head, const char *str)
{
	list_t *new_node;
	list_t *last;

	if (head == NULL)
	{
		return (NULL);
	}
	new_node = malloc(sizeof(list_t));
	if (new_node == NULL)
	{
		return (NULL);
	}
	new_node->next = NULL;
	if (str == NULL)
	{
		free(new_node);
		return (NULL);
	}
	new_node->str = strdup(str);
	if (new_node->str == NULL)
	{
		free(new_node);
		return (NULL);
	}
	new_node->len = 0;
	while (str[new_node->len] != '\0')
	{
		new_node->len++;
	}
	if (*head == NULL)
	{
		*head = new_node;
		return (new_node);
	}
	last = *head;
	while (last->next != NULL)
	{
		last = last->next;
	}
	last->next = new_node;
	return (new_node);
}
