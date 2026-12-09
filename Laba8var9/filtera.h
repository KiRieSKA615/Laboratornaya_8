#ifndef FILTERA_H
#define FILTERA_H
#include "chetotam.h"
chetotam** filter_data(
	chetotam* array[],
	int size,
	bool (*check)(chetotam* element),
	int& result_size
);
bool check_mobile(chetotam* element);
bool check_noyabr(chetotam* element);
#endif

