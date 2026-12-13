#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: Pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next_node, *prev_node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next_node = current->next;
		while (current->prev != NULL && current->prev->n > current->n)
		{
			prev_node = current->prev;
			prev_node->next = current->next;
			if (current->next != NULL)
				current->next->prev = prev_node;
			current->prev = prev_node->prev;
			current->next = prev_node;
			if (prev_node->prev != NULL)
				prev_node->prev->next = current;
			else
				*list = current;
			prev_node->prev = current;
			print_list(*list);
		}
		current = next_node;
	}
}
