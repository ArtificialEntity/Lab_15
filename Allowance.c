#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>
#define month 12
#define people 20

int main()
{
	setlocale(LC_ALL, "RUS");

	srand((unsigned)time(NULL));

	int base[people][month];

	for (int i = 0; i < people; i++)
	{
		for (int j = 0; j < month; j++)
		{
			base[i][j] = (rand() % 11 + 21);
		}
	}

	printf("       ");

	for (int j = 0; j < month; j++)
	{
		printf("[%d]\t", j + 1);
	}
	printf("\n");

	for (int i = 0; i < people; i++)
	{
		printf("[%d]\t", i + 1);

		for (int j = 0; j < month; j++)
		{
			printf("%d\t", base[i][j]);
		}
		printf("\n");
	}

	puts("\n");

	int sum = 0;

	int pick;

	puts("Введите номер сотрудника:");

	scanf("%d", &pick);

	if (pick < 1 || pick > people)
	{
		puts("Неверный номер сотрудника");

		return 1;
	}

	for (int j = 0; j < month; j++)
	{
		sum += base[pick - 1][j];
	}

	printf("Итоговая зарплата сотрудника [%d] за год: %d\n", pick, sum);
}