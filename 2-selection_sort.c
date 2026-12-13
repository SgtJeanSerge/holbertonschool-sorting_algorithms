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
	size_t min;
	size_t j;
	int tmp;
	size_t i = 0;

	if (array == NULL || size < 2)
		return;
	while (i < size - 1)
	{
		min = i;
		j = i;
		while (j < size)
		{
			if (array[j] < array[min])
				min = j;
			j++;
		}
		if (array[min] != array[i])
		{
			tmp = array[i];
			array[i] = array[min];
			array[min] = tmp;
			print_array(array, size);
		}
		i++;
	}

}
