#include "sort.h"

/**
 * sort_part - Recursively sorts a part of an array with Quick sort
 * @array: The array to sort
 * @start: Index of the first element of the part
 * @end: Index of the last element of the part
 * @size: Number of elements in @array (used for printing)
 */
void sort_part(int *array, int start, int end, size_t size)
{
	int p;

	if (start < end)
	{
		p = lomuto(array, start, end, size);
		sort_part(array, start, p - 1, size);
		sort_part(array, p + 1, end, size);
	}
}

/**
 * lomuto - Partitions a part of an array using the Lomuto scheme
 * @array: The array to partition
 * @start: Index of the first element of the part
 * @end: Index of the last element of the part (the pivot)
 * @size: Number of elements in @array (used for printing)
 *
 * Return: The final index of the pivot
 */
int lomuto(int *array, int start, int end, size_t size)
{
	int i = start - 1;
	int j = start;
	int tmp;

	while (j < end)
	{
		if (array[j] < array[end])
		{
			i++;
			if (i != j)
			{
				tmp = array[i];
				array[i] = array[j];
				array[j] = tmp;
				print_array(array, size);
			}
		}
		j++;
	}
	if (array[i + 1] != array[end])
	{
		tmp = array[i + 1];
		array[i + 1] = array[end];
		array[end] = tmp;
		print_array(array, size);
	}
	return (i + 1);
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: The array to sort
 * @size: Number of elements in @array
 *
 * Prints the array after each swap.
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	sort_part(array, 0, (int)size - 1, size);
}
