#include "stdafx.h"
void getDay(int dayNumber, int d_month[])
{
    int month = 0;
    while (dayNumber > d_month[month])
    {
        dayNumber -= d_month[month];
        month++;
    }
    if (dayNumber < 10) std::cout << "0";
    std::cout << dayNumber << " ";
    getName(month + 1);
}