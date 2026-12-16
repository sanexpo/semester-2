#include <iostream>
#include <deque>
#include <cmath>

using namespace std;

struct Request {
    int floor;      // номер этажа
    int priority;   // 1 — внутренний, 0 — внешний
};

int main() 
{
    setlocale(LC_CTYPE, "Russian");
    int n;
    cout << "Введите количество запросов: ";
    cin >> n;
    deque<Request> requests;
    cout << "Введите запросы (этаж и приоритет: 1 — внутренний, 0 — внешний):\n";
    for (int i = 0; i < n; i++) 
    {
        Request r;
        cin >> r.floor >> r.priority;
        requests.push_back(r);
    }
    int currentFloor = 1;
    int direction = 1; // 1 — вверх, -1 — вниз
    cout << "\nПорядок остановок:\n";
    while (!requests.empty())
    {
        //запросы с максимальным приоритетом
        int bestPriority = -1;
        for (auto& r : requests)
            if (r.priority > bestPriority)
                bestPriority = r.priority;
        //ближайший по направлению движения
        int bestIndex = -1;
        int bestDistance = 1000000000;
        for (int i = 0; i < requests.size(); i++) 
        {
            if (requests[i].priority != bestPriority) continue;

            int df = requests[i].floor - currentFloor;

            // Должен быть в направлении движения
            if ((direction == 1 && df >= 0) || (direction == -1 && df <= 0)) 
            {
                int dist = abs(df);
                if (dist < bestDistance) 
                {
                    bestDistance = dist;
                    bestIndex = i;
                }
            }
        }

        // 3. Если по направлению нет — берём ближайший вообще
        if (bestIndex == -1) {
            for (int i = 0; i < requests.size(); i++) 
            {
                if (requests[i].priority != bestPriority) continue;

                int dist = abs(requests[i].floor - currentFloor);
                if (dist < bestDistance) {
                    bestDistance = dist;
                    bestIndex = i;
                }
            }
        }

        // 4. Обрабатываем найденный запрос
        Request next = requests[bestIndex];
        requests.erase(requests.begin() + bestIndex);

        cout << "Лифт едет на этаж " << next.floor << endl;

        // Обновляем направление
        if (next.floor > currentFloor) direction = 1;
        else if (next.floor < currentFloor) direction = -1;

        currentFloor = next.floor;
    }

    return 0;
}
