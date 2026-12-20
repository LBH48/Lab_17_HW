#include <stdlib.h>
#include "arrays.h"

int *take_even(const int *a, int n, int need, int *size)
{
    int *result = NULL, *temp;
    int i, even = 0;
    *size = 0;
    if (!a || need < 1 || need > n) return NULL;
    for (i = 0; i < n; i++) {
        temp = realloc(result, (i + 1) * sizeof *result);
        if (temp == NULL) {
            free(result);
            return NULL;
        }
        result = temp;
        result[i] = a[i];
        if (a[i] % 2 == 0) even++;
        if (even == need) {
            *size = i + 1;
            return result;
        }
    }
    free(result);
    return NULL;
}
