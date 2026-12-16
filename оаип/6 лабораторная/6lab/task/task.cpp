#include <iostream>
#include <string>
using namespace std;
struct Person 
{
    string surname;
    string name;
};
int main() 
{
    setlocale(LC_CTYPE, "Russian");
    Person arr[] = 
    {
        {"Подгурский", "Александр"},
        {"Демосюк", "Матвей"},
        {"Пасевич", "Алексей"}
    };
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++) {
        if (arr[i].surname.size() >= 3) 
        {
            arr[i].surname[2] = 'а';  
            /*
            Person* t = &arr[i];
            t->surname[2] = 'a';
            (*t).surname[2] = 'a';
            */
        }
    }
    for (int i = 0; i < n; i++) 
    {
        cout << arr[i].surname << " " << arr[i].name << endl;
    }
    return 0;
}
