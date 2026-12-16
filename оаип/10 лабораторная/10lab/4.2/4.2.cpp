#include <iostream>
#include <deque>
#include <ctime>
#include <cstdlib>

using namespace std;

// Функция подсчёта суммы карт
int sum(const deque<int>& hand) 
{
    int s = 0;
    for (int x : hand) s += x;
    return s;
}

int main() 
{
    setlocale(LC_CTYPE, "Russian");
    srand(time(nullptr));

    // 1. Колода карт в деке
    deque<int> deck;

    // Заполняем колоду значениями 2–11 (туз = 11)
    for (int i = 0; i < 4; i++) 
    {      // 4 масти
        for (int card = 2; card <= 11; card++) 
        {
            deck.push_back(card);
        }
    }

    // 2. Перемешивание колоды
    for (int i = 0; i < deck.size(); i++) 
    {
        int j = rand() % deck.size();
        swap(deck[i], deck[j]);
    }

    // Руки игроков
    deque<int> player;
    deque<int> computer;

    // 3. Раздача по 2 карты
    player.push_back(deck.front()); deck.pop_front();
    computer.push_back(deck.front()); deck.pop_front();
    player.push_back(deck.front()); deck.pop_front();
    computer.push_back(deck.front()); deck.pop_front();

    cout << "Ваши карты: ";
    for (int c : player) cout << c << " ";
    cout << "  (сумма = " << sum(player) << ")\n";

    cout << "У компьютера: " << computer[0] << " ?\n";

    // 4. Ход игрока
    while (true) 
    {
        cout << "Взять карту (1) или остановиться (0): ";
        int choice;
        cin >> choice;

        if (choice == 1) 
        {
            player.push_back(deck.front());
            deck.pop_front();

            cout << "Вы взяли: " << player.back() << endl;
            cout << "Ваши карты: ";
            for (int c : player) cout << c << " ";
            cout << "  (сумма = " << sum(player) << ")\n";

            if (sum(player) > 21) 
            {
                cout << "Перебор! Вы проиграли.\n";
                cout << "Итоговая сумма компьютера: " << sum(computer) << "\n";
                return 0;
            }
        }
        else break;
    }

    // 5. Ход компьютера
    cout << "\nХод компьютера...\n";
    cout << "Карты компьютера: ";
    for (int c : computer) cout << c << " ";
    cout << "  (сумма = " << sum(computer) << ")\n";

    while (sum(computer) < 16) 
    {
        computer.push_back(deck.front());
        deck.pop_front();
        cout << "Компьютер взял карту: " << computer.back() << endl;
    }

    cout << "Итоговая сумма компьютера: " << sum(computer) << "\n";

    // 6. Определение победителя
    int sP = sum(player);
    int sC = sum(computer);

    cout << "\n=== Результат ===\n";
    cout << "Вы: " << sP << endl;
    cout << "Компьютер: " << sC << endl;

    if (sC > 21 || sP > sC) cout << "Вы победили!\n";
    else if (sP == sC) cout << "Ничья.\n";
    else cout << "Победил компьютер.\n";

    return 0;
}
