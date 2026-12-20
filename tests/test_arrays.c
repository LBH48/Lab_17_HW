#include "../src/arrays.h"
#include <assert.h>
#include <stdlib.h>
int main(void)
{
    int a[] = {1, -2, 5, 0, 8}, size;
    int *p = take_even(a, 5, 2, &size);
    assert(p && size == 4 && p[0] == 1 && p[1] == -2 && p[2] == 5 && p[3] == 0);
    free(p);
    p = take_even(a, 5, 4, &size);
    assert(!p && !size);
    p = take_even(a + 1, 4, 1, &size);
    assert(p && size == 1 && p[0] == -2);
    free(p);
    p = take_even(a, 5, 3, &size);
    assert(p && size == 5 && p[4] == 8);
    free(p);
    p = take_even(a, 1, 1, &size);
    assert(!p && !size);
    p = take_even(a, 5, 0, &size);
    assert(!p && !size);
    return 0;
}
