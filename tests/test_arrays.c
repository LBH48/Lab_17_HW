#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include "../src/arrays.h"

int main(void)
{
    int a[] = {1, -2, 5, 0, 8};
    int b[] = {2, 3, 4};
    int c[] = {1, 3, 5};
    int *p;
    int size;

    // Второе чётное число - ноль. Сохраняем и нечётные элементы.
    p = take_even(a, 5, 2, &size);
    assert(p != NULL && size == 4);
    assert(p[0] == 1 && p[1] == -2 && p[2] == 5 && p[3] == 0);
    free(p);

    // Нужное число стоит первым.
    p = take_even(b, 3, 1, &size);
    assert(p != NULL && size == 1 && p[0] == 2);
    free(p);

    // Нужное число стоит последним.
    p = take_even(a, 5, 3, &size);
    assert(p != NULL && size == 5 && p[4] == 8);
    free(p);

    // Чётных чисел не хватает.
    p = take_even(a, 5, 4, &size);
    assert(p == NULL && size == 0);

    // Все числа нечётные.
    p = take_even(c, 3, 1, &size);
    assert(p == NULL && size == 0);

    // Недопустимые значения N.
    p = take_even(a, 5, 0, &size);
    assert(p == NULL && size == 0);
    p = take_even(a, 5, 6, &size);
    assert(p == NULL && size == 0);

    puts("7 tests passed");
    return 0;
}
