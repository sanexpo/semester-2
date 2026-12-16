#include "stdafx.h"
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    int date = 0, day = 0, month = 0, year = 0, bday = 23, bmonth = 8, i = 0, number_day = 0, quantity_bday = 0, number_bday = 0, j = 0;
    int d_month[12]{31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    bool repet = true;
    while (repet)
    {
        repet = false;
        cout << "Введите дату в формате ДДММГГГГ: ";
        cin >> date;
        if (cin.fail())
        {
            cout << "\033[A\33[2K";
            cout << "Ошибка ввода! Попробуйте еще раз." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
        }
        year = date % 10000;
        month = date / 10000 % 100;
        day = date / 10000 / 100;
        if (date >= 100000000) repet = true;
        if (month > 12) repet = true;
        if (day > d_month[month - 1]) repet = true;
        if (!getType(year) && month == 2 && day == 29) repet = true;
        if (repet == true)
        {
            cout << "\033[A\33[2K";
            cout << "\033[A\33[2K";
            cout << "Вы ввели дату неверно, попробуйте ещё раз\n";
        }
    }
    bool type = getType(year);
    if (type)
        cout << "Високосный\n";
    else
    {
        d_month[1] = 28;
        cout << "Не високосный\n";
    }
    number_day = getOrder(month, day, d_month);
    cout << "Порядковый номер введенного дня в году: " << number_day << endl;
    number_bday = getOrder(bmonth, bday, d_month);
    cout << "До следующего дня рождения: ";
    if (number_day > number_bday)
    {
        if (getType(year + 1))
            cout << number_bday - number_day + 366;
        else
            cout << number_bday - number_day + 365;
    }
    else
        cout << number_bday - number_day << endl;
    std::cout << "\n" << month << " month - ";
    getName(month);
    cout << "\nВведите номер дня: ";
    int dayNumber = 0;
    cin >> dayNumber;
    getDay(dayNumber, d_month);
    system("PAUSE");
}


