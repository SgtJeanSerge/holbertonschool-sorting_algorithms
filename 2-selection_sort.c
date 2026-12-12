#include "sort.h"

/**
 * selection_sort - Sorts an array of integers in ascending order
 * using the Selection sort algorithm
 * @array: The array to sort
 * @size: Number of elements in @array
 *
 * Description: Prints the array after each swap.
 */
void selection_sort(int *array, size_t size)
{
	int min;
	int j;
	size_t i = 0;

	if (array == NULL || size < 2)
		return;
	while (i < size - 1)
	{
		min = array[i];
		j = i;
		while (min < (int)size - 1)
		{
			if (array[j] > array[j + 1])
			{
				min = array[j + 1];
				array[j] = array[j + 1];
				j++;
			}
			j++;
		}
		i++;
	}

}
