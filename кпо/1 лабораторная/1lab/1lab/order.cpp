#include "stdafx.h"
int getOrder(int month, int day, int d_month[])
{
    int number_day = 0, i = 0;
    for (i = 0; i < month; i++)
    {
        if (i == month - 1)
            number_day += day;
        else
            number_day += d_month[i];
    }
    return number_day;
}