#ifndef SORT_H
#define SORT_H
#include "chetotam.h"

void heap_sort(
	chetotam* array[],
	int size,
	int (*compare)(chetotam* a, chetotam* b)
	);
void quick_sort(
	chetotam* array[],
	int size,
	int (*compare)(chetotam* a, chetotam* b)
	);

int compare_duration(chetotam* a, chetotam* b);
int compare_nubmer_cost(chetotam* a, chetotam* b);
#endif