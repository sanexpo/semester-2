#include <iostream>
using namespace std;

#define MAXN 100  // максимальное количество вершин

// Универсальная функция обработки элементов графа
// Принимает количество и массив значений
void processGraphElements(int count, int params[]) {
    cout << "Обработка элементов графа: ";
    for (int i = 0; i < count; i++) {
        cout << params[i] << " ";
    }
    cout << endl;
}

// Проверка возможности раскраски графа в 3 цвета
bool threeColoring(int graph[MAXN][MAXN], int colors[MAXN], int n, int v) {
    if (v == n) return true;

    for (int c = 1; c <= 3; c++) {
        bool ok = true;
        for (int u = 0; u < n; u++) {
            if (graph[v][u] && colors[u] == c) {
                ok = false;
                break;
            }
        }
        if (ok) {
            colors[v] = c;
            if (threeColoring(graph, colors, n, v + 1)) return true;
            colors[v] = 0;
        }
    }
    return false;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int n, m;
    cout << "Введите количество вершин и рёбер: ";
    cin >> n >> m;

    int graph[MAXN][MAXN] = { 0 };
    int colors[MAXN] = { 0 };

    cout << "Введите рёбра (две вершины через пробел):" << endl;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        graph[u][v] = graph[v][u] = 1;
    }

    if (threeColoring(graph, colors, n, 0)) {
        cout << "Граф можно раскрасить в три цвета." << endl;
        cout << "Раскраска вершин:" << endl;
        for (int i = 0; i < n; i++) {
            cout << "Вершина " << i << " -> цвет " << colors[i] << endl;
        }
    }
    else {
        cout << "Граф нельзя раскрасить в три цвета." << endl;
    }

    // Три разных вызова функции с массивами разной длины
    int arr1[2] = { n, m };
    processGraphElements(2, arr1);

    int arr2[3] = { 1, 2, 3 };
    processGraphElements(3, arr2);

    int arr3[4] = { colors[0], colors[1], colors[2], colors[3] };
    processGraphElements(4, arr3);

    return 0;
}
