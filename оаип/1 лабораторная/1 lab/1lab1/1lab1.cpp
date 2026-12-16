#include <stdio.h>
#include <iostream>
int main()
{
    setlocale(LC_ALL, "");
    int a; errno_t err;
    FILE* f;
    char str[200];
    char* estr;
    err = fopen_s(&f, "a.txt", "w");
    if (err != 0)
    {
        perror("Невозможно создать файл\n");
        return EXIT_FAILURE;
    }
    for (a = 0; a < 100; a += 3)
    {
        fprintf(f, "%d, ", a);
    }
    printf("Данные записаны в файл test.txt\n");
    fclose(f);
    err = fopen_s(&f, "a.txt", "r");
    estr = fgets(str, sizeof(str), f);
    puts(str);
    fclose(f);
    return 0;
}

