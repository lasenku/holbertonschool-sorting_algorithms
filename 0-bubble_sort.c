#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * using the Bubble sort algorithm
 * @array: the array to sort
 * @size: number of elements in the array
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, end;
	int tmp, swapped;

	if (array == NULL || size < 2)
		return;

	for (end = size; end > 1; end--)
	{
		swapped = 0;
		for (i = 0; i + 1 < end; i++)
		{
			if (array[i] > array[i + 1])
			{
				tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;
				swapped = 1;
				print_array(array, size);
			}
		}
		if (swapped == 0)
			break;
	}
}
