#include <iostream>
#include <deque>

using namespace std;

int main() 
{
    setlocale(LC_CTYPE, "Russian");
    int n, k;
    cout << "Введите количество людей n: ";
    cin >> n;
    cout << "Введите шаг k: ";
    cin >> k;
    deque<int> circle;
    // 1. Создаём круг людей
    for (int i = 1; i <= n; i++) 
    {
        circle.push_back(i);
    }
    // 2–4. Имитирование игры, пока не останется один
    while (circle.size() > 1) 
    {
        // Перемещаем k−1 человек с начала в конец 
        for (int i = 0; i < k - 1; i++) 
        {
            circle.push_back(circle.front());
            circle.pop_front();
        }
        // k-й человек покидает круг 
        cout << "Удаляется: " << circle.front() << endl;
        circle.pop_front();
    }
    cout << "Победитель: " << circle.front() << endl;
    return 0;
}
