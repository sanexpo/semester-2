#include <iostream>
#include <deque>
#include <cmath>
using namespace std;

int main() 
{
    setlocale(LC_CTYPE, "Russian");

    int n;
    cout << "Введите количество рыб: ";
    cin >> n;

    deque<int> river;
    cout << "Введите размеры рыб (положительные — вправо, отрицательные — влево):\n";

    for (int i = 0; i < n; i++) 
    {
        int x;
        cin >> x;
        river.push_back(x);
    }

    deque<int> survivors;

    while (!river.empty()) 
    {
        int fish = river.front();
        river.pop_front();

        // Если рыба плывёт вправо — просто добавляем
        if (fish > 0) survivors.push_back(fish);
        else {
            // Рыба плывёт влево — возможны столкновения
            bool eaten = false;

            while (!survivors.empty() && survivors.back() > 0) 
            {
                if (abs(survivors.back()) > abs(fish)) 
                {
                    // Левая рыба проиграла
                    eaten = true;
                    break;
                }
                else if (abs(survivors.back()) < abs(fish)) 
                {
                    // Правая рыба проиграла
                    survivors.pop_back();
                }
                else
                {
                    // Одинаковые — обе исчезают
                    survivors.pop_back();
                    eaten = true;
                    break;
                }
            }

            if (!eaten) 
            {
                survivors.push_back(fish);
            }
        }
    }

    cout << "\nВыжившие рыбы:\n";
    for (int x : survivors) cout << x << " ";
    cout << endl;

    return 0;
}
