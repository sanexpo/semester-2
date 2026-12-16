#include <iostream>
#include <fstream>
using namespace std;
int equalWords(char s[])
{
    int i = 0;
    int count = 0;
    while (s[i] != '\0')
    {
        char w1[100];
        int k = 0;
        while (s[i] == ' ') i++;
        while (s[i] != ' ' && s[i] != '\0')
        {
            w1[k] = s[i];
            k++;
            i++;
        }
        w1[k] = '\0';
        int j = i;
        while (s[j] != '\0')
        {
            char w2[100];
            int t = 0;
            while (s[j] == ' ') j++;
            while (s[j] != ' ' && s[j] != '\0')
            {
                w2[t] = s[j];
                t++;
                j++;
            }
            w2[t] = '\0';
            int a = 0;
            bool same = true;
            while (w1[a] != '\0' || w2[a] != '\0')
            {
                if (w1[a] != w2[a])
                {
                    same = false;
                    break;
                }
                a++;
            }
            if (same) return 1;
            if (s[j] == ' ') j++;
        }
        if (s[i] == ' ') i++;
    }
    return 0;
}
int countDigits(char w[])
{
    int i = 0, c = 0;
    while (w[i] != '\0')
    {
        if (w[i] >= '0' && w[i] <= '9') c++;
        i++;
    }
    return c;
}
int main()
{
    setlocale(LC_CTYPE, "Russian");
    ifstream f1("FILE1.txt");
    ofstream f2("FILE2.txt");
    char s[200];
    while (f1.getline(s, 200))
    {
        if (equalWords(s)) f2 << s << endl;
    }
    f1.close();
    f2.close();
    ifstream f3("FILE2.txt");
    int bestNum = 0;
    int bestCount = -1;
    int wordIndex = 0;
    while (f3.getline(s, 200))
    {
        int i = 0;
        while (s[i] != '\0')
        {
            char w[100];
            int k = 0;
            while (s[i] == ' ') i++;
            while (s[i] != ' ' && s[i] != '\0')
            {
                w[k] = s[i];
                k++;
                i++;
            }
            w[k] = '\0';
            wordIndex++;
            int d = countDigits(w);
            if (d > bestCount)
            {
                bestCount = d;
                bestNum = wordIndex;
            }
            if (s[i] == ' ') i++;
        }
    }
    cout << bestNum;
    return 0;
}
