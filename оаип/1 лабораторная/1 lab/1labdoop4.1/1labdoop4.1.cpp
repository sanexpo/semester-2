#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    FILE* fa, * fb;
    int num = 0;
    int num2;

    cout << "Введите число, после которого в файл g будут занесены числа больше: ";
    cin >> num2;

    if (fopen_s(&fa, "f.txt", "w") == 0) {
        fprintf(fa, "15 33 86 22 40 10 57 13 23 48 95 17 53");
        fclose(fa);
        printf("Файл f.txt создан.\n");
    }

    if (fopen_s(&fa, "f.txt", "r") != 0) {
        printf("Ошибка открытия файла f.txt\n");
        return 1;
    }

    if (fopen_s(&fb, "g.txt", "w") != 0) {
        printf("Ошибка создания файла g.txt\n");
        fclose(fa);
        return 1;
    }

    while (fscanf_s(fa, "%d", &num) == 1)
    {
        if (num > num2) {
            fprintf(fb, "%d ", num);
        }
    }

    printf("Файл g успешно создан.\n");
    fclose(fa);
    fclose(fb);

    return 0;
}