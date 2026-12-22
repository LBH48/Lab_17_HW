#include <stdlib.h>
#include "arrays.h"

int *take_even(const int *a, int n, int need, int *size)
{
    int *result = NULL;
    int *temp;
    int i, even = 0;

    *size = 0;

    if (a == NULL || need < 1 || need > n)
        return NULL;

    for (i = 0; i < n; i++)
    {
        // Добавляем место для одного числа.
        temp = realloc(result, (i + 1) * sizeof(int));
        if (temp == NULL)
        {
            free(result);
            return NULL;
        }

        result = temp;
        result[i] = a[i];

        // Копируем все числа, но считаем только чётные.
        if (a[i] % 2 == 0)
            even++;

        if (even == need)
        {
            *size = i + 1;
            return result;
        }
    }

    // Массив закончился раньше, чем встретилось N чётных чисел.
    free(result);
    return NULL;
}
