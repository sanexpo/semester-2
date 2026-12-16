#include <iostream>
#include <stdio.h>

int main() {
    setlocale(LC_ALL, "Russian");

    FILE* fa, * fb;
    int num;
    if (fopen_s(&fa, "fileA.txt", "w") == 0) {
        fprintf(fa, "15 -3 8 -22 40 0 -5 100");
        fclose(fa);
        printf("Файл fileA.txt создан.\n");
    }
    fopen_s(&fa, "fileA.txt", "r");
    fopen_s(&fb, "fileB.txt", "w");

    if (fa == NULL || fb == NULL) return 1;
    while (fscanf_s(fa, "%d", &num) != EOF) {
        if (num > 0) {
            fprintf(fb, "%d ", num);
        }
    }

    fclose(fa);
    fclose(fb);

    printf("Файл fileB успешно создан.\n");

    return 0;
}