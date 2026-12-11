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
	node = *list;
	while ((*node)->next != NULL)
	{
		if ((*list)->next->n < (*list)->n)
		{
			tmp = (*list)->next->next;
			(*list)->next->next = *list;
			(*list)->next->prev = (*list)->prev;
			(*list)->prev = tmp->prev;
			(*list)->next = tmp;
			tmp->prev = *list;
			*list = (*list)->next;




		}
	}
}
