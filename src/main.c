#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "arrays.h"

int main(void)
{
    int n, need, i, size;
    int *a, *result;

    setlocale(LC_CTYPE, "");

    printf("Копирование массива до N-го чётного числа включительно.\n");
    printf("Введите длину массива и номер чётного числа N: ");
    if (scanf("%d%d", &n, &need) != 2 || n < 1 || need < 1 || need > n)
    {
        printf("Длина должна быть положительной, N - от 1 до длины массива.\n");
        return 1;
    }

    a = calloc(n, sizeof(int));
    if (a == NULL)
    {
        printf("Недостаточно памяти.\n");
        return 1;
    }

    printf("Введите %d целых чисел: ", n);
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            printf("Ошибка ввода элемента массива.\n");
            free(a);
            return 1;
        }
    }

    result = take_even(a, n, need, &size);
    free(a);

    if (result == NULL)
    {
        printf("Не хватает чётных чисел или памяти.\n");
        return 1;
    }

    printf("Новый массив: ");
    for (i = 0; i < size; i++)
        printf("%d ", result[i]);
    printf("\n");

    free(result);
    return 0;
}
