#include "filter.h"
#include "chetotam.h"
#include <cstring>
#include <iostream>
chetotam** filter_data(
	chetotam* array[],
	int size,
	bool (*check)(chetotam* element),
	int& result_size)
{
	chetotam** result = new chetotam * [size];
	result_size = 0;
	for (int i = 0; i < size; i++)
	{
		if (check(array[i]))
		{
			result[result_size++] = array[i];
		}
	}
	return result;
}

bool check_mobile(chetotam* element)
{
	return strcmp(element->rate.rate, "Мобильный") == 0;
}

bool check_noyabr(chetotam* element)
{
	return element->date.month == 11 && element->date.year == 2021;
}