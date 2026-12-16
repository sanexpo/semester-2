#include <iostream>
using namespace std;
int candidates;
void vote() 
{
    static int results[100];
    int choice;
    cout << "Введите номер кандидата: ";
    cin >> choice;
    if (choice >= 1 && choice <= candidates) 
    {
        results[choice - 1]++;
    }
    cout << "Текущие результаты:\n";
    for (register int i = 0; i < candidates; i++) 
    {
        cout << "Кандидат " << i + 1 << ": " << results[i] << "\n";
    }
}
void showWinner() 
{
    static int results[100];
    register int maxVotes = 0;
    int winner = 0;
    for (int i = 0; i < candidates; i++) 
    {
        if (results[i] > maxVotes) 
        {
            maxVotes = results[i];
            winner = i + 1;
        }
    }
    cout << "Победитель: кандидат " << winner << "\n";
}
int main() 
{
    setlocale(LC_ALL, "Russian");
    cout << "Введите количество кандидатов: ";
    cin >> candidates;
    while (true) 
    {
        cout << "\nМеню:\n";
        cout << "1 — Голосовать\n";
        cout << "2 — Показать победителя\n";
        cout << "0 — Выход\n";
        cout << "Выберите действие: ";
        int choice;
        cin >> choice;
        switch (choice) {
        case 1: vote(); break;
        case 2: showWinner(); break;
        case 0: return 0;
        default: cout << "Неверный выбор.\n";
        }
    }
}
