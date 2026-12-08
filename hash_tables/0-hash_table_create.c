#include "hash_tables.h"
#include <stdlib.h>
/**
* hash_table_create - creates a hash table
* @size: size of the array
* Return: a pointer to new hash table or NULL on fail
*/

hash_table_t *hash_table_create(unsigned long int size)
{
	hash_table_t *table;


	if (size <= 0)
	{
		return (NULL);
	}

	table = malloc(sizeof(hash_table_t));
	if (table == NULL)
	{
		return (NULL);
	}

	table->size = size;
	table->array = calloc(size, sizeof(hash_node_t *));
	while (table->array == NULL)
	{
		free(table);
		return (NULL);
	}

	return (table);
}
