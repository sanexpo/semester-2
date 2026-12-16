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
    int k;
    cout << "Введите строку: ";
    cin.getline(input, 200);
    cout << "Введите номер символа k: ";
    cin >> k;
    writeToFile(input);
    readFromFile(fileData);
    int i = 0;
    int wordNumber = 1;
    while (fileData[i] != '\0' && i < k - 1)
    {
        if (fileData[i] == ' ' && fileData[i + 1] != ' ')
            wordNumber++;
        i++;
    }
    if (fileData[k - 1] == ' ')
        wordNumber--;
    cout << "Номер слова: " << wordNumber << endl;
    return 0;
}
