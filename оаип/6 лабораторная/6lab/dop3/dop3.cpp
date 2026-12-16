#include <iostream>
#include <string>
using namespace std;
struct Sanatorium 
{
    string name;
    string location;
    string profile;
    int tickets;
};

Sanatorium inputSanatorium() 
{
    Sanatorium s;
    cin.ignore();
    cout << "Введите название санатория: ";
    getline(cin, s.name);
    cout << "Введите место расположения: ";
    getline(cin, s.location);
    cout << "Введите лечебный профиль: ";
    getline(cin, s.profile);
    cout << "Введите количество путевок: ";
    cin >> s.tickets;
    return s;
}

void printSanatorium(const Sanatorium& s) 
{
    cout << "Название: " << s.name << endl;
    cout << "Место: " << s.location << endl;
    cout << "Профиль: " << s.profile << endl;
    cout << "Путевок: " << s.tickets << endl;
}

void search(Sanatorium* arr, int n) 
{
    cin.ignore();
    string key;
    cout << "Введите название санатория для поиска: ";
    getline(cin, key);

    bool found = false;
    for (int i = 0; i < n; i++) 
    {
        if (arr[i].name == key) 
        {
            cout << "\nНайдено:\n";
            printSanatorium(arr[i]);
            found = true;
        }
    }
    if (!found)
        cout << "Санаторий не найден.\n";
}

int main() 
{
    setlocale(LC_ALL, "Russian");
    int n;
    cout << "Введите количество санаториев: ";
    cin >> n;
    Sanatorium* arr = new Sanatorium[n];
    cout << "\nВведите данные:\n";
    for (int i = 0; i < n; i++) 
    {
        cout << "\nСанаторий #" << i + 1 << ":\n";
        arr[i] = inputSanatorium();
    }
    string* profiles = new string[n];
    int profileCount = 0;
    for (int i = 0; i < n; i++) 
    {
        bool exists = false;
        for (int j = 0; j < profileCount; j++) 
        {
            if (profiles[j] == arr[i].profile) 
            {
                exists = true;
                break;
            }
        }
        if (!exists) 
        {
            profiles[profileCount++] = arr[i].profile;
        }
    }
    int* counts = new int[profileCount]();
    for (int i = 0; i < n; i++) 
    {
        for (int p = 0; p < profileCount; p++) 
        {
            if (arr[i].profile == profiles[p]) 
            {
                counts[p]++;
                break;
            }
        }
    }
    Sanatorium** groups = new Sanatorium * [profileCount];
    for (int p = 0; p < profileCount; p++) 
    {
        groups[p] = new Sanatorium[counts[p]];
    }
    int* index = new int[profileCount]();
    for (int i = 0; i < n; i++) 
    {
        for (int p = 0; p < profileCount; p++) 
        {
            if (arr[i].profile == profiles[p]) 
            {
                groups[p][index[p]++] = arr[i];
                break;
            }
        }
    }
    for (int p = 0; p < profileCount; p++) 
    {
        for (int i = 0; i < counts[p] - 1; i++) 
        {
            for (int j = 0; j < counts[p] - i - 1; j++) 
            {
                if (groups[p][j].name > groups[p][j + 1].name) 
                {
                    swap(groups[p][j], groups[p][j + 1]);
                }
            }
        }
    }
    cout << "\nСгруппированные и отсортированные данные:\n";
    for (int p = 0; p < profileCount; p++) 
    {
        cout << "\n=== Профиль: " << profiles[p] << " ===\n";
        for (int i = 0; i < counts[p]; i++) 
        {
            cout << "---------------------------\n";
            printSanatorium(groups[p][i]);
        }
    }
    cout << "\nХотите выполнить поиск? (1 — да, 0 — нет): ";
    int choice;
    cin >> choice;
    if (choice == 1)
        search(arr, n);
    for (int p = 0; p < profileCount; p++)
        delete[] groups[p];
    delete[] groups;
    delete[] profiles;
    delete[] counts;
    delete[] index;
    delete[] arr;

    return 0;
}
