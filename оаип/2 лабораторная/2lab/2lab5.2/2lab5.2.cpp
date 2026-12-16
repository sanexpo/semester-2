#include <iostream>
#include <fstream>
using namespace std;
void writeToFile(char str[])
{
    ofstream f("FILE.txt");
    int i = 0;
    while (str[i] != '\0')
    {
        f << str[i];
        i++;
    }
    f.close();
}
void readFromFile(char str[])
{
    ifstream f("FILE.txt");
    int i = 0;
    char c;
    while (f.get(c))
    {
        str[i] = c;
        i++;
    }
    str[i] = '\0';
    f.close();
}
int main()
{
    setlocale(LC_CTYPE, "Russian");
    char input[200];
    char fileData[200];
    cout << "Введите строку: ";
    cin.getline(input, 200);
    writeToFile(input);
    readFromFile(fileData);
    cout << "Нечетные числа: ";
    int i = 0;
    while (fileData[i] != '\0')
    {
        if (fileData[i] >= '0' && fileData[i] <= '9')
        {
            int num = fileData[i] - '0';
            if (num % 2 == 1)
                cout << num << " ";
        }
        i++;
    }
    cout << endl;
    return 0;
}
