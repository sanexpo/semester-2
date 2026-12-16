#include <iostream>   
#include <stdio.h>       
int main(void)
{
	setlocale(LC_CTYPE, "Russian");
	FILE* fp;
	errno_t err;
	char const* st = "привет";
	char rst[7];
	err = fopen_s(&fp, "a.bin", "w");
	if (err != 0)
	{
		perror("ошибка открытия a.txt");
		return EXIT_FAILURE;
	}
	fwrite(st, strlen(st), 1, fp);
	printf("Записан элемент\n");
	fclose(fp);
	err = fopen_s(&fp, "a.bin", "r");
	fread(rst, strlen(st), 1, fp);
	rst[strlen(st)] = '\0';
	puts(rst);
	fclose(fp);
	return 0;
}
