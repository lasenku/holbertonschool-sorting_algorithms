#include "sort.h"

/**
 * swap_print - swaps two integers and prints the array
 * @array: the array being sorted
 * @size: number of elements in the whole array
 * @a: pointer to the first integer
 * @b: pointer to the second integer
 */
static void swap_print(int *array, size_t size, int *a, int *b)
{
	int tmp;

	if (*a == *b)
		return;

	tmp = *a;
	*a = *b;
	*b = tmp;
	print_array(array, size);
}

/**
 * lomuto - partitions a sub-array using the Lomuto scheme
 * @array: the array being sorted
 * @size: number of elements in the whole array
 * @low: index of the first element of the partition
 * @high: index of the last element of the partition (the pivot)
 *
 * Return: the final index of the pivot
 */
static ssize_t lomuto(int *array, size_t size, ssize_t low, ssize_t high)
{
	int pivot = array[high];
	ssize_t i = low, j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			swap_print(array, size, &array[i], &array[j]);
			i++;
		}
	}
	swap_print(array, size, &array[i], &array[high]);

	return (i);
}

/**
 * quick_rec - sorts a sub-array recursively with Quick sort
 * @array: the array being sorted
 * @size: number of elements in the whole array
 * @low: index of the first element of the sub-array
 * @high: index of the last element of the sub-array
 */
static void quick_rec(int *array, size_t size, ssize_t low, ssize_t high)
{
	ssize_t pivot;

	if (low >= high)
		return;

	pivot = lomuto(array, size, low, high);
	quick_rec(array, size, low, pivot - 1);
	quick_rec(array, size, pivot + 1, high);
}

/**
 * quick_sort - sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: the array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_rec(array, size, 0, (ssize_t)size - 1);
}
