#include "lists.h"
#include <stdio.h>
/**
* sum_dlistint - returns the sum of all the data of a list
* @head: pointer to first node
* Return: 0 on fail or sum on success
*/

int sum_dlistint(dlistint_t *head)
{
	int sum;

	sum = 0;

	while (head != NULL)
	{
		sum += head->n;
		head = head->next;
	}
	return (sum);
}
