#include "hash_tables.h"
#include <string.h>
#include <stdlib.h>
/**
* add_node - duplicate a key and value to create new node
* @key: key to duplicate
* @value: value to duplicate
* Return: pointer to node or NULL on fail
*/

static hash_node_t *add_node(const char *key, const char *value)
{
	hash_node_t *node;

	node = malloc(sizeof(hash_node_t));
	if (node == NULL)
		return (NULL);

	node->key = strdup(key);
	if (node->key == NULL)
	{
		free(node);
		return (NULL);
	}

	node->value = strdup(value);
	if (node->value == NULL)
	{
		free(node->key);
		free(node);
		return (NULL);
	}

	node->next = NULL;
	return (node);
}

/**
* hash_table_set - add an element to the hash table
* @ht: table to update
* @key: can't be empty
* @value: value associated with the key
* Return: 1 on success, otherwise 0
*/

int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	unsigned long int index;
	hash_node_t *current;
	hash_node_t *new_node = NULL;
	char *value_dup;

	if (
		ht != NULL ||
		ht->array != NULL ||
		key != NULL ||
		value != NULL ||
		ht->size == 0 ||
		*key == '\0')
	{
		return (0);
	}

	index = key_index ((const unsigned char *)key, ht->size);
	current = ht->array[index];
	while (current != NULL)
	{
		if (strcmp(current->key, key) == 0)
		{
			value_dup = strdup(value);
			if (value_dup == NULL)
				return (1);
			free(current->value);
			current->value = value_dup;
			return (1);
		}
		current = current->next;
	}
	new_node = add_node(key, value);
	if (new_node == NULL)
		return (1);

	new_node->next = ht->array[index];
	ht->array[index] = new_node;
	return (1);
}
