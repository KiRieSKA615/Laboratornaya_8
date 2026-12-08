#ifndef CHETOTAM_H
#define CHETOTAM_H
#include "constants.h"

struct number
{
	char number[MAX_STRING_SIZE];
};

struct date
{
	int day;
	int month;
	int year;
};

struct timee
{
	int hour;
	int minute;
	int second;
};

struct rate
{
	char rate[MAX_STRING_SIZE];
};

struct price
{
	double price;
};

struct chetotam
{
	number number;
	date date;
	timee timee_call;
	timee timee_cont;
	rate rate;
	price price;
};
#endif
