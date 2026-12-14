#include "sort.h"
#include <cstring>
#include <algorithm>

int second(chetotam* element)
{
	return element->timee_cont.hour * 3600 + element->timee_cont.minute * 60 + element->timee_cont.second;
}

int compare_duration(chetotam* a, chetotam* b)
{
	int dur_a = second(a);
	int dur_b = second(b);
	if (dur_a > dur_b) return -1;
	if (dur_a < dur_b) return 1;
	return 0;
}

int compare_nubmer_cost(chetotam* a, chetotam* b)
{
	int cmp = strcmp(a->number.number, b->number.number);
	if (cmp != 0) return cmp;
	double cost_a = a->price.price;
	double cost_b = b->price.price;
	if (cost_a > cost_b) return -1;
	if (cost_b > cost_a) return 1;
	return 0;
}

void heapify(chetotam* array[], int size, int i, int (*compare)(chetotam* a, chetotam* b))
{
	int largest = i;
	int left = 2 * i + 1;
	int right = 2 * i + 2;
	if (left < size && compare(array[left], array[largest]) > 0)
	{
		largest = left;
	}
	if (right < size && compare(array[right], array[largest]) > 0)
	{
		largest = right;
	}
	if (largest != i)
	{
		std::swap(array[i], array[largest]);
		heapify(array, size, largest, compare);
	}
}

void heap_sort(chetotam* array[], int size, int (*compare)(chetotam* a, chetotam* b))
{
	for (int i = size / 2 - 1; i >= 0; i--)
	{
		heapify(array, size, i, compare);
	}
	for (int i = size - 1; i > 0; i--)
	{
		std::swap(array[0], array[i]);
		heapify(array, i, 0, compare);
	}
}

void quick_sort_recursive(chetotam* array[], int low, int high, int (*compare)(chetotam* a, chetotam* b))
{
	if (low >= high) return;
	chetotam* pivot = array[(low + high) / 2];
	int i = low;
	int j = high;
	while (i <= j)
	{
		while (compare(array[i], pivot) < 0) i++;
		while (compare(array[j], pivot) > 0) j--;
		if (i <= j)
		{
			std::swap(array[i], array[j]);
			i++;
			j--;
		}
	}
	if (low < j)
	{
		quick_sort_recursive(array, low, j, compare);
	}
	if (i < high)
	{
		quick_sort_recursive(array, i, high, compare);
	}
}

void quick_sort(chetotam* array[], int size, int (*compare)(chetotam* a, chetotam* b))
{
	if (size > 1)
	{
		quick_sort_recursive(array, 0, size - 1, compare);
	}
}
 