#include <iostream>
#include <limits.h> // для INT_MAX
using namespace std;

// Универсальная функция обработки элементов графа
void processGraphElements(int count, int params[]) {
    cout << "Обработка элементов графа: ";
    for (int i = 0; i < count; i++) {
        cout << params[i] << " ";
    }
    cout << endl;
}

int main() {
    setlocale(LC_ALL, "RUSSIAN");

    int size; // количество вершин
    cout << "Введите количество вершин: ";
    cin >> size;

    // динамическая матрица смежности
    int** graph = new int* [size];
    for (int i = 0; i < size; i++) {
        graph[i] = new int[size];
        for (int j = 0; j < size; j++) {
            if (i == j) graph[i][j] = 0;
            else graph[i][j] = INT_MAX; // нет пути
        }
    }

    int edges;
    cout << "Введите количество рёбер: ";
    cin >> edges;

    cout << "Введите рёбра (вершина1 вершина2 вес):\n";
    for (int i = 0; i < edges; i++) {
        int from, to, weight;
        cin >> from >> to >> weight;
        graph[from][to] = weight;
        // если граф неориентированный: graph[to][from] = weight;
    }

    // Алгоритм Флойда–Уоршелла
    for (int k = 0; k < size; k++) {
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (graph[i][k] != INT_MAX && graph[k][j] != INT_MAX) {
                    int newDist = graph[i][k] + graph[k][j];
                    if (newDist < graph[i][j]) {
                        graph[i][j] = newDist;
                    }
                }
            }
        }
    }

    // Проверка на отрицательные циклы
    bool hasNegativeCycle = false;
    for (int i = 0; i < size; i++) {
        if (graph[i][i] < 0) {
            hasNegativeCycle = true;
            break;
        }
    }

    if (hasNegativeCycle) {
        cout << "В графе обнаружен отрицательный цикл!" << endl;
    }
    else {
        cout << "Матрица кратчайших расстояний:\n";
        for (int i = 0; i < size; i++) {
            for (int j = 0; j < size; j++) {
                if (graph[i][j] == INT_MAX) cout << "? ";
                else cout << graph[i][j] << " ";
            }
            cout << endl;
        }
    }

    // Три вызова универсальной функции
    int arr1[2] = { size, edges };
    processGraphElements(2, arr1);

    int arr2[3] = { graph[0][0], graph[0][1], graph[0][2] };
    processGraphElements(3, arr2);

    int arr3[4] = { graph[1][0], graph[1][1], graph[1][2], graph[1][3] };
    processGraphElements(4, arr3);

    // освобождение памяти
    for (int i = 0; i < size; i++) {
        delete[] graph[i];
    }
    delete[] graph;

    return 0;
}
