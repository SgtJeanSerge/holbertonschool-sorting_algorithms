#include "sort.h"

/**
 * bubble_sort - Sorts an array of integers in ascending order
 * using the Bubble sort algorithm
 * @array: The array to sort
 * @size: Number of elements in @array
 *
 * Description: Prints the array after each swap.
 */
void bubble_sort(int *array, size_t size)
{
	size_t i;
	int tmp;
	int sorted = 1;

	if (array == NULL || size < 2)
		return;
	while (sorted)
	{
		sorted = 0;
		i = 0;
		while (i < size - 1)
		{
			if (array[i] > array[i + 1])
			{
				tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;
				sorted = 1;
				print_array(array, size);
			}
			i++;
		}
	}
}
