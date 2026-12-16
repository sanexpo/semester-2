#include <iostream>
#include <regex>
using namespace std;
int main() 
{
    setlocale(LC_ALL, "Russian");
    char text[512];
    int i = 0;
    cout << "Введите текст:\n";
    cin.getline(text, 512);
    regex word_regex("([A-Za-zА-Яа-яЁё]+)");
    cmatch match;
    const char* p = text;
    cout << "Найденные слова:\n";
    while (std::regex_search(p, match, word_regex)) 
    {
        i++;
        p = match.suffix().first; 
    }
    cout << i;
    return 0;
}
