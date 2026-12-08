#include <iostream>
#include <windows.h>
#include <iomanip>	
#include "chetotam.h"
#include "file_reader.h"
#include "constants.h"

int main()
{
	SetConsoleOutputCP(CP_UTF8);
	std::cout << "Лабораторная работа #8. GIT:3\n";
	std::cout << "Вариант #9. Телефонные разговоры\n";
	std::cout << "Автор: Патафеев Кирилл\n";
	std::cout << "Группа: 26ПИнж1д\n\n";
	chetotam* subscriptions[MAX_FILE_ROWS_COUNT];
	int size;
	try
	{
		read("data.txt", subscriptions, size);
		std::cout << "-+-+-+ Телефонные разговоры +-+-+-\n\n";
		for (int i = 0; i < size; i++)
		{
			std::cout << "Номер телефона.............: ";
			std::cout << subscriptions[i]->number.number << '\n';
			std::cout << "Дата звонка................: ";
			std::cout << std::setw(2) << std::setfill('0') << subscriptions[i]->date.day << '.';
			std::cout << std::setw(2) << std::setfill('0') << subscriptions[i]->date.month << '.';
			std::cout << std::setw(4) << std::setfill('0') << subscriptions[i]->date.year << '\n';
			std::cout << "Время звонка...............: ";
			std::cout << std::setw(2) << std::setfill('0') << subscriptions[i]->timee_call.hour << ':';
			std::cout << std::setw(2) << std::setfill('0') << subscriptions[i]->timee_call.minute << ':';
			std::cout << std::setw(2) << std::setfill('0') << subscriptions[i]->timee_call.second << '\n';
			std::cout << "Продолжительность звонка...: ";
			std::cout << std::setw(2) << std::setfill('0') << subscriptions[i]->timee_cont.hour << ':';
			std::cout << std::setw(2) << std::setfill('0') << subscriptions[i]->timee_cont.minute << ':';
			std::cout << std::setw(2) << std::setfill('0') << subscriptions[i]->timee_cont.second << '\n';
			std::cout << "Тариф......................: ";
			std::cout << subscriptions[i]->rate.rate << '\n';
			std::cout << "Цена тарифа за одну минуту.: ";
			std::cout << subscriptions[i]->price.price << '\n';
			std::cout << '\n';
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
	std::cout << "Laboratory work #8. GIT:3\n";
	std::cout << "Variant #9. Phone conversations\n";
	std::cout << "Author: Patafeev Kirill\n";
	std::cout << "Group: 26PIng1d\n";
	return 0;
}
