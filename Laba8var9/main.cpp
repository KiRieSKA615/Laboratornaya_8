#include <iostream>
#include <windows.h>
#include <iomanip>	
#include "chetotam.h"
#include "file_reader.h"
#include "constants.h"
#include "filtera.h"
#include "sort.h"
#include "process.h"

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
		}
		std::cout << '\n';
		std::cout << "-+-+-+ Телефонные разговоры по тарифу <<Мобильный>> +-+-+-\n\n";
		int size_1 = 0;
		chetotam** result_1 = filter_data(subscriptions, size, check_mobile, size_1);
		for (int i = 0; i < size_1; i++)
		{
			std::cout << result_1[i]->number.number << " "
				<< std::setw(2) << std::setfill('0') << result_1[i]->date.day << '.'
				<< std::setw(2) << std::setfill('0') << result_1[i]->date.month << '.'
				<< std::setw(4) << std::setfill('0') << result_1[i]->date.year << ' '
				<< std::setw(2) << std::setfill('0') << result_1[i]->timee_call.hour << ':'
				<< std::setw(2) << std::setfill('0') << result_1[i]->timee_call.minute << ':'
				<< std::setw(2) << std::setfill('0') << result_1[i]->timee_call.second << ' '
				<< std::setw(2) << std::setfill('0') << result_1[i]->timee_cont.hour << ':'
				<< std::setw(2) << std::setfill('0') << result_1[i]->timee_cont.minute << ':'
				<< std::setw(2) << std::setfill('0') << result_1[i]->timee_cont.second << ' '
				<< result_1[i]->rate.rate << " " << result_1[i]->price.price << "\n";

		}
		delete[] result_1;
		std::cout << "\n";
		std::cout << "\n";
		std::cout << "-+-+-+ Телефонные разговоры в ноябре 2021 +-+-+-\n\n";
		int size_2 = 0;
		chetotam** result_2 = filter_data(subscriptions, size, check_noyabr, size_2);
		for (int i = 0; i < size_2; i++)
		{
			std::cout << result_2[i]->number.number << " "
				<< std::setw(2) << std::setfill('0') << result_2[i]->date.day << '.'
				<< std::setw(2) << std::setfill('0') << result_2[i]->date.month << '.'
				<< std::setw(4) << std::setfill('0') << result_2[i]->date.year << ' '
				<< std::setw(2) << std::setfill('0') << result_2[i]->timee_call.hour << ':'
				<< std::setw(2) << std::setfill('0') << result_2[i]->timee_call.minute << ':'
				<< std::setw(2) << std::setfill('0') << result_2[i]->timee_call.second << ' '
				<< std::setw(2) << std::setfill('0') << result_2[i]->timee_cont.hour << ':'
				<< std::setw(2) << std::setfill('0') << result_2[i]->timee_cont.minute << ':'
				<< std::setw(2) << std::setfill('0') << result_2[i]->timee_cont.second << ' '
				<< result_2[i]->rate.rate << " " << result_2[i]->price.price << "\n";

		}
		delete[] result_2;

		std::cout << "\n";
		std::cout << "\n";
		std::cout << "-+-+-+ Средняя стоимость 1 секунды разговора +-+-+-\n\n";
		double secundy = secundu(subscriptions, size);
		std::cout << "Средняя стоимость 1 секунды разговора:" << secundy;

		std::cout << "\n\n";
		std::cout << "+-+-+ Сортировка данных +-+-+\n\n";
		void (*sort_functions[])(chetotam * [], int, int (*)(chetotam*, chetotam*)) = { heap_sort, quick_sort };
		int (*compare_functions[])(chetotam*, chetotam*) = { compare_duration, compare_nubmer_cost };
		int sort_choice = 0;
		int criteria_choice = 0;
		std::cout << "Выберите метод сортировки:\n";
		std::cout << "1. Пирамидальная сортировка (Heap sort)\n";
		std::cout << "2. Быстрая сортировка (Quick sort)\n";
		std::cout << "Ваш выбор: ";
		std::cin >> sort_choice;
		std::cout << "\nВыберите критерий сортировки:\n";
		std::cout << "1. По убыванию продолжительности разговора\n";
		std::cout << "2. По возрастанию номера телефона (и убыванию стоимости)\n";
		std::cout << "Ваш выбор: ";
		std::cin >> criteria_choice;
		if (sort_choice >= 1 && sort_choice <= 2 && criteria_choice >= 1 && criteria_choice <= 2)
		{
			auto selected_sort = sort_functions[sort_choice - 1];
			auto selected_compare = compare_functions[criteria_choice - 1];
			selected_sort(subscriptions, size, selected_compare);
			std::cout << "\n+-+-+ Результат сортировки +-+-+\n\n";
			for (int i = 0; i < size; i++)
			{
				std::cout << subscriptions[i]->number.number << " "
					<< std::setw(2) << std::setfill('0') << subscriptions[i]->date.day << '.'
					<< std::setw(2) << std::setfill('0') << subscriptions[i]->date.month << '.'
					<< std::setw(4) << std::setfill('0') << subscriptions[i]->date.year << ' '
					<< std::setw(2) << std::setfill('0') << subscriptions[i]->timee_call.hour << ':'
					<< std::setw(2) << std::setfill('0') << subscriptions[i]->timee_call.minute << ':'
					<< std::setw(2) << std::setfill('0') << subscriptions[i]->timee_call.second << ' '
					<< std::setw(2) << std::setfill('0') << subscriptions[i]->timee_cont.hour << ':'
					<< std::setw(2) << std::setfill('0') << subscriptions[i]->timee_cont.minute << ':'
					<< std::setw(2) << std::setfill('0') << subscriptions[i]->timee_cont.second << ' '
					<< subscriptions[i]->rate.rate << " " << subscriptions[i]->price.price << "\n";
			}
		}
		else
		{
			std::cout << "\nВведен неверный пункт.\n";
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