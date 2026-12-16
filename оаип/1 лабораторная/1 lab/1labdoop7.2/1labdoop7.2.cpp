#include <stdio.h>
#include <iostream>
int main() 
{
    setlocale(LC_CTYPE, "Russian");
    FILE* fa, * fb, * fc, * fd;
    int a, b, c;
    fopen_s(&fa, "A", "r");
    fopen_s(&fb, "B", "r");
    fopen_s(&fc, "C", "r");
    fopen_s(&fd, "D", "w");
    if (!fa || !fb || !fc || !fd) 
    {
        printf("Ошибка открытия файлов\n");
        return 1;
    }
    while (fscanf_s(fa, "%d", &a) == 1 && fscanf_s(fb, "%d", &b) == 1 && fscanf_s(fc, "%d", &c) == 1)
    {
        fprintf(fd, "%d %d %d\n", a, b, c);
    }
    fclose(fa);
    fclose(fb);
    fclose(fc);
    fclose(fd);
    return 0;
}
