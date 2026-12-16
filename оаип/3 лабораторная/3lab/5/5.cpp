#include <iostream>
#include <string>
using namespace std;
const int MAX_PROJECTS = 100;
string projectNames[MAX_PROJECTS];
string projectDeadlines[MAX_PROJECTS];
string projectStatus[MAX_PROJECTS];
void addProject() 
{
    static int projectCount = 0; 
    if (projectCount >= MAX_PROJECTS) 
    {
        cout << "Нельзя добавить больше проектов.\n";
        return;
    }
    cout << "Введите название проекта: ";
    cin.ignore();
    getline(cin, projectNames[projectCount]);
    cout << "Введите срок (например, 2026-05-10): ";
    getline(cin, projectDeadlines[projectCount]);
    cout << "Введите статус (in progress / completed / not started): ";
    getline(cin, projectStatus[projectCount]);
    projectCount++;
    cout << "Проект успешно добавлен! Всего проектов: " << projectCount << "\n";
}
void showProjects() 
{
    cout << "\n--- Список проектов ---\n";
    for (int i = 0; i < MAX_PROJECTS; i++) 
    {
        if (projectNames[i].empty()) continue;
        cout << "Проект #" << i + 1 << "\n";
        cout << "Название: " << projectNames[i] << "\n";
        cout << "Срок: " << projectDeadlines[i] << "\n";
        cout << "Статус: " << projectStatus[i] << "\n\n";
    }
}
void updateStatus() 
{
    int id;
    cout << "Введите номер проекта для изменения статуса: ";
    cin >> id;
    if (id < 1 || id > MAX_PROJECTS || projectNames[id - 1].empty()) 
    {
        cout << "Проект не найден.\n";
        return;
    }
    cin.ignore();
    cout << "Введите новый статус: ";
    getline(cin, projectStatus[id - 1]);
    cout << "Статус обновлён!\n";
}
int main() 
{
    setlocale(LC_ALL, "Russian");
    while (true) 
    {
        cout << "\nМеню:\n";
        cout << "1 — Добавить проект\n";
        cout << "2 — Показать проекты\n";
        cout << "3 — Изменить статус проекта\n";
        cout << "0 — Выход\n";
        cout << "Выберите действие: ";
        int choice;
        cin >> choice;
        switch (choice) {
        case 1: addProject(); break;
        case 2: showProjects(); break;
        case 3: updateStatus(); break;
        case 0: return 0;
        default: cout << "Неверный выбор.\n";
        }
    }
}
