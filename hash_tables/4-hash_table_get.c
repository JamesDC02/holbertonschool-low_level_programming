#include "hash_tables.h"
#include <string.h>
/**
* hash_table_get - retrieve a value associated with a key
* @ht: hash table to look for
* @key: key to look for
* Return: value associated or NULL if key can't be found
*/

char *hash_table_get(const hash_table_t *ht, const char *key)
{
	unsigned long int index;
	hash_node_t *current;

	if (
	ht == NULL ||
	ht->array == NULL ||
	ht->size == 0 ||
	key == NULL ||
	*key == '\0')
		return (NULL);

	index = key_index((const unsigned char *)key, ht->size);
	current = ht->array[index];
	while (current != NULL)
	{
		if (strcmp(current->key, key) == 0)
			return (current->value);
		current = current->next;
	}
	return (NULL);
}
