#ifndef ARRAYS_H
#define ARRAYS_H
/* Возвращает начало массива a длины n до чётного числа с номером need включительно.
   В size записывается длина результата. При неудаче возвращает NULL и длину 0.
   Вызывающая функция освобождает результат через free. */
int *take_even(const int *a, int n, int need, int *size);
#endif
