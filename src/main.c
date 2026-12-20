#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#ifdef _WIN32
#include <windows.h>
#endif

#include "arrays.h"

int main(void)
{
    int n, need, i, size;
    int *a, *part;
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
    puts("Длина массива и номер чётного элемента:");
    if (scanf("%d%d", &n, &need) != 2 || n < 1 || need < 1 || need > n) return 1;
    a = calloc(n, sizeof *a);
    if (a == NULL) return 1;
    puts("Введите целые числа:");
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            free(a);
            return 1;
        }
    }
    part = take_even(a, n, need, &size);
    free(a);
    if (part == NULL) {
        puts("Не хватает чётных элементов или памяти.");
        return 1;
    }
    for (i = 0; i < size; i++) printf("%d ", part[i]);
    putchar('\n');
    free(part);
    return 0;
}
