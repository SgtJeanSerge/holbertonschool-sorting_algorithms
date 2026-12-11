#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: Address of the pointer to the head of the list
 *
 * Description: Swaps the nodes themselves (n is never modified)
 * and prints the list after each swap.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *tmp;
	listint_t *node;

	if (list == NULL || *list == NULL)
		return;
	node = (*list)->next;
	while (node != NULL)
	{
		while (node->prev != NULL && node->n < node->prev->n)
		{
			tmp = node->prev;
			node->prev = node->prev->prev;
			if (node->prev == NULL)
				(*list) = node;
			else
				node->prev->next = node;
			tmp->next = node->next;
			node->next = tmp;
			tmp->prev = node;
			if (tmp->next != NULL)
				tmp->next->prev = tmp;
			print_list(*list);
		}
		node = node->next;
	}
}
