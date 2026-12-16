#include <iostream>
#include <stdio.h>  
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");
    int a = 0, i = 0, k = 0; errno_t erra, errb;
    FILE* fa, *fb;
    char str[200], size_s[20];
    char* estr;
    double temp;
    erra = fopen_s(&fa, "a.txt", "r");
    if (erra != NULL)                 //Проверка открытия файла
    {
        printf("Ошибка открытия файла\n"); return -1;
    }
    errb = fopen_s(&fb, "b.txt", "w");
    if (errb != NULL)                 //Проверка открытия файла
    {
        printf("Ошибка открытия файла\n"); return -1;
    }
    estr = fgets(str, sizeof(str), fa);
    while (estr[i] != ' ')
    {
        size_s[i] = estr[i];
        i++;
    }
    size_s[i] = '\0';
    a = atoi(size_s);
    cout << "Введите номер строки k: ";
    cin >> k;
    if (k > a) 
    {
        cout << "Такой строки нет!";
        return 0;
    }
    for (i = 0; i < k - 1; i++)
    {
        estr = fgets(str, sizeof(str), fa);
    }
    cout << estr;
    fprintf(fb, "%s", estr);
    fclose(fa); 
    fclose(fb);
}
