#include <stdio.h>
#include <iostream>
int main() 
{
    setlocale(LC_CTYPE, "Russian");
    FILE* fa, * fb, * fc, * fd;
    int a, b, c;
    fopen_s(&fa, "NameA", "r");
    fopen_s(&fb, "NameB", "r");
    fopen_s(&fc, "NameC", "r");
    fopen_s(&fd, "NameD", "w");
    if (!fa || !fb || !fc || !fd) 
    {
        printf("Ошибка открытия файлов\n");
        return 1;
    }

    while (fscanf_s(fa, "%d", &a) == 1 && fscanf_s(fb, "%d", &b) == 1 && fscanf_s(fc, "%d", &c) == 1)
    {
        int m = a;
        if (b > m) m = b;
        if (c > m) m = c;
        fprintf(fd, "%d\n", m);
    }
    fclose(fa);
    fclose(fb);
    fclose(fc);
    fclose(fd);
    return 0;
}
