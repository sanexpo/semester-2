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
    int r1 = 0, r2 = 0, s1 = 0, s2 = 0, f1 = 0, f2 = 0;
    int i = 0;
    while (out[i] != '\0')
    {
        if (out[i] == '(') r1++;
        if (out[i] == ')') r2++;
        if (out[i] == '[') s1++;
        if (out[i] == ']') s2++;
        if (out[i] == '{') f1++;
        if (out[i] == '}') f2++;
        i++;
    }
    cout << r1 << " " << r2 << " " << s1 << " " << s2 << " " << f1 << " " << f2;
    return 0;
}
