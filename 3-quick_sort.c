#include "sort.h"

/**
 * lomuto_partition - Partitions an array using Lomuto scheme
 * @array: Array of integers
 * @low: Starting index
 * @high: Ending index
 * @size: Size of the original array
 *
 * Return: Final index of the pivot
 */
int lomuto_partition(int *array, int low, int high, size_t size)
{
	int pivot = array[high];
	int i = low;
	int j, temp;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
			i++;
		}
	}

	if (i != high)
	{
		temp = array[i];
		array[i] = array[high];
		array[high] = temp;
		print_array(array, size);
	}

	return (i);
}

/**
 * quick_recursive - Sorts an array recursively
 * @array: Array of integers
 * @low: Starting index
 * @high: Ending index
 * @size: Size of the original array
 */
void quick_recursive(int *array, int low, int high, size_t size)
{
	int pivot_idx;

	if (low >= high)
		return;

	pivot_idx = lomuto_partition(array, low, high, size);

	quick_recursive(array, low, pivot_idx - 1, size);
	quick_recursive(array, pivot_idx + 1, high, size);
}

/**
 * quick_sort - Sorts an array using Quick sort
 * @array: Array of integers
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_recursive(array, 0, size - 1, size);
}
