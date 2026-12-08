#include <iostream>
#include <windows.h>
#include "chetotam.h"
#include "file_reader.h"
#include "constants.h"

int main()
{
	SetConsoleOutputCP(CP_UTF8);
	std::cout << "Лабораторная работа #8. GIT:3\n";
	std::cout << "Вариант #9. Телефонные разговоры\n";
	std::cout << "Автор: Патафеев Кирилл\n";
	chetotam* subscriptions[MAX_FILE_ROWS_COUNT];
	int size;
	try
	{
		read("data.txt", subscriptions, size);
		for (int i = 0; i < size; i++)
		{
			std::cout << subscriptions[i]->number.number << '\n';
			std::cout << subscriptions[i]->date.day << ' ';
			std::cout << subscriptions[i]->date.month << ' ';
			std::cout << subscriptions[i]->date.year << '\n';
			std::cout << subscriptions[i]->timee_call.hour << ' ';
			std::cout << subscriptions[i]->timee_call.minute << ' ';
			std::cout << subscriptions[i]->timee_call.second << '\n';
			std::cout << subscriptions[i]->timee_cont.hour << ' ';
			std::cout << subscriptions[i]->timee_cont.minute << ' ';
			std::cout << subscriptions[i]->timee_cont.second << '\n';
			std::cout << subscriptions[i]->rate.rate << '\n';
			std::cout << subscriptions[i]->price.price << '\n';
			std::cout << '\n';
		}
		for (int i = 0; i < size; i++)
		{
			delete subscriptions[i];
		}
	}
	catch (const char* error)
	{
		std::cout << error << '\n';
	}
	return 0;
}
