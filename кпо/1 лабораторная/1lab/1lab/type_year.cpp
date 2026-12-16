#include "stdafx.h"
bool getType(int year)
{
    return ((year % 4 == 0 && year % 100 != 0) or year % 400 == 0);
}