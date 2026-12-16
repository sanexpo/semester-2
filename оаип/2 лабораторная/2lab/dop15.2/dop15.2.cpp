#include <iostream>
#include <fstream>
using namespace std;
void writeFile(char s[])
{
    ofstream f("FILE.txt");
    int i = 0;
    while (s[i] != '\0')
    {
        f << s[i];
        i++;
    }
    f.close();
}
void readFile(char s[])
{
    ifstream f("FILE.txt");
    int i = 0;
    char c;
    while (f.get(c))
    {
        s[i] = c;
        i++;
    }
    s[i] = '\0';
    f.close();
}
int main()
{
    setlocale(LC_CTYPE, "Russian");
    char in[200], out[200];
    cin.getline(in, 200);
    writeFile(in);
    readFile(out);
    int i = 0;
    while (out[i] != '\0')
    {
        char w[100];
        int k = 0;
        while (out[i] == ' ') i++;
        while (out[i] != ' ' && out[i] != '\0')
        {
            w[k] = out[i];
            k++;
            i++;
        }
        w[k] = '\0';
        int j = 0;
        bool hasX = false;
        while (w[j] != '\0')
        {
            if (w[j] == 'x' || w[j] == 'X') hasX = true;
            j++;
        }
        if (hasX) cout << w << " ";
        if (out[i] == ' ') i++;
    }
    return 0;
}
