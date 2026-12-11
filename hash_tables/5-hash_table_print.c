#include "hash_tables.h"
#include <stdio.h>
/**
* hash_table_print - prints a hash table
* @ht: hash table to print
*/

void hash_table_print(const hash_table_t *ht)
{
	int print = 1;
	unsigned long int i;
	hash_node_t *node;

	if (ht == NULL || ht->array == NULL)
		return;

	printf("{");
	for (i = 0; i < ht->size; i++)
	{
		node = ht->array[i];
		while (node != NULL)
		{
			if (!print)
				printf(", ");
			printf("'%s': '%s'", node->key, node->value);
			print = 0;
			node = node->next;
		}
	}
	printf("}\n");
}
