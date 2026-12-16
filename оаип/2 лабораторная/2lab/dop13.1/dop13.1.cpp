#include <iostream>
#include <fstream>
using namespace std;
int countWords(char s[])
{
    int i = 0, w = 0;
    while (s[i] != '\0')
    {
        while (s[i] == ' ') i++;
        if (s[i] != '\0') w++;
        while (s[i] != ' ' && s[i] != '\0') i++;
    }
    return w;
}
int countVowels(char s[])
{
    int i = 0, v = 0;
    while (s[i] != '\0')
    {
        char c = s[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y' ||
            c == 'а' || c == 'е' || c == 'ё' || c == 'и' || c == 'о' || c == 'у' || c == 'ы' || c == 'э' || c == 'ю' || c == 'я' ||
            c == 'А' || c == 'Е' || c == 'Ё' || c == 'И' || c == 'О' || c == 'У' || c == 'Ы' || c == 'Э' || c == 'Ю' || c == 'Я')
            v++;
        i++;
    }
    return v;
}
int main()
{
    setlocale(LC_CTYPE, "Russian");
    ifstream f1("FILE1.txt");
    ofstream f2("FILE2.txt");
    char s[200];
    while (f1.getline(s, 200))
    {
        if (countWords(s) > 2)
            f2 << s << endl;
    }
    f1.close();
    f2.close();
    ifstream f3("FILE2.txt");
    char best[200];
    int bestV = -1;
    while (f3.getline(s, 200))
    {
        int i = 0;
        while (s[i] != '\0')
        {
            char w[200];
            int k = 0;
            while (s[i] == ' ') i++;
            while (s[i] != ' ' && s[i] != '\0')
            {
                w[k] = s[i];
                k++;
                i++;
            }
            w[k] = '\0';
            int v = countVowels(w);
            if (v > bestV)
            {
                bestV = v;
                int j = 0;
                while (w[j] != '\0')
                {
                    best[j] = w[j];
                    j++;
                }
                best[j] = '\0';
            }
            if (s[i] == ' ') i++;
        }
    }
    cout << best << endl;
    return 0;
}
