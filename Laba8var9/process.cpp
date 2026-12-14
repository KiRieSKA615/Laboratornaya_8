#include "process.h"

double secundu(chetotam* array[], int size)
{
	double coost = 0;
	int second = 0;
	for (int i = 0; i < size; i++)
	{
		int second1 = array[i]->timee_cont.hour * 3600 + array[i]->timee_cont.minute * 60 + array[i]->timee_cont.second;
		second += second1;
		coost += (second1 / 60.0) * array[i]->price.price;
	}
	if (second == 0)
	{
		return 0;
	}
	return coost / second;
}