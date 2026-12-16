#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    ifstream f1("FILE1.txt");
    ofstream f2("FILE2.txt");
    char str[100], fword[100];
    int i = 0, k = 0;
    bool output = false;
    if (!f1.is_open())
        cout << "Файл не может быть открыт!\n";
    else
    {
        while (f1.getline(str, 100))
        {
            i = 0;
            k = 0;
            while (str[i] != ' ' && str[i] != '\0')
            {
                fword[k] = str[i];
                i++;
                k++;
            }
            fword[k] = '\0'; 
            i++; 
            while (str[i] != '\0')
            {
                char word[100];
                k = 0;
                while (str[i] != ' ' && str[i] != '\0')
                {
                    word[k] = str[i];
                    i++;
                    k++;
                }
                word[k] = '\0';
                int j = 0;
                bool same = true;
                while (fword[j] != '\0' || word[j] != '\0')
                {
                    if (fword[j] != word[j])
                    {
                        same = false;
                        break;
                    }
                    j++;
                }
                if (same) output = true;
                if (str[i] == ' ') i++;
            }
            if (output == true)
            {
                cout << str << endl;
                f2 << str << endl;     
            }
            output = false;
        }
    }
}
