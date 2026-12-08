#include "file_reader.h"
#include "constants.h"

#include <fstream>
#include <cstring>

date date_convert(char* str)
{
    date result_1;
    char* context = NULL;
    char* str_number = strtok_s(str, ".", &context);
    result_1.day = atoi(str_number);
    str_number = strtok_s(NULL, ".", &context);
    result_1.month = atoi(str_number);
    str_number = strtok_s(NULL, ".", &context);
    result_1.year = atoi(str_number);
    return result_1;
}

timee timee_convert(char* str)
{
    timee result_2;
    char* context = NULL;
    char* str_number = strtok_s(str, ":", &context);
    result_2.hour = atoi(str_number);
    str_number = strtok_s(NULL, ":", &context);
    result_2.minute = atoi(str_number);
    str_number = strtok_s(NULL, ":", &context);
    result_2.second = atoi(str_number);
    return result_2;
}

void read(const char* file_name, chetotam* array[], int& size)
{
    std::ifstream file(file_name);
    if (file.is_open())
    {
        size = 0;
        char tmp_buffer[MAX_STRING_SIZE];
        while (!file.eof())
        {
            chetotam* item = new chetotam;
            file >> item->number.number;
            file >> tmp_buffer;
            item->date = date_convert(tmp_buffer);
            file >> tmp_buffer;
            item->timee_call = timee_convert(tmp_buffer);
            file >> tmp_buffer;
            item->timee_cont = timee_convert(tmp_buffer);
            file >> item->rate.rate;
            file >> item->price.price;
            array[size++] = item;
        }
        file.close();
    }
    else
    {
        throw "Ошибка открытия файла";
    }
}
