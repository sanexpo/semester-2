#include <iostream>
#include <fstream>
using namespace std;
bool oneWord(char str[])
{
    int i = 0;
    bool hasLetter = false;
    while (str[i] == ' ') i++;
    while (str[i] != ' ' && str[i] != '\0')
    {
        hasLetter = true;
        i++;
    }
    while (str[i] == ' ') i++;
    if (str[i] != '\0') return false;

    return hasLetter;
}
void find5(char str[])
{
    int i = 0;

    while (str[i] != '\0')
    {
        char word[50];
        int k = 0;
        while (str[i] != ' ' && str[i] != '\0')
        {
            word[k] = str[i];
            k++;
            i++;
        }
        word[k] = '\0';
        if (k == 5)
        {
            cout << "Слово из 5 символов: " << word << endl;
        }
        if (str[i] == ' ') i++;
    }
}
int main()
{
    setlocale(LC_CTYPE, "Russian");
    ifstream f1("FILE1.txt");
    ofstream f2("FILE2.txt");
    char str[200];
    while (f1.getline(str, 200))
    {
        if (oneWord(str))
        {
            f2 << str << endl;
        }
    }
    f1.close();
    f2.close();
    ifstream f3("FILE2.txt");
    while (f3.getline(str, 200))
    {
        find5(str);
    }
    f3.close();
    return 0;
}
