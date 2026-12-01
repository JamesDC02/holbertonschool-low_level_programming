#include "lists.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
/**
* add_node - adds a new node at thr beginning of a list
* @head: pointer to a pointer of the first node
* @str: pointer to a character
* Return: address of new element or NULL on failure
*/

list_t *add_node(list_t **head, const char *str)
{
	list_t *new_node;
	unsigned int len;

	if (head == NULL)
	{
		return (NULL);
	}

	new_node = malloc(sizeof(list_t));
	if (new_node == NULL)
	{
		return (NULL);
	}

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

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	new_node->len = len;
	new_node->next = *head;
	*head = new_node;
	return (new_node);
}
