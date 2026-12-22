#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

// печать массива (лаб.14)
int put_elements(double* ptr_arr, int size);

// удаление элемента по индексу k (из задания)
int delete_k(double* ptr_arr, int size, int k);

// вставка элемента val в позицию pos (со сдвигом вправо)
int insert_k(double* ptr_arr, int size, int pos, double val);

int main() {
    setlocale(LC_CTYPE, "RUS");

    double* ptr_arr;
    int b_size, i;

    printf("Введите размер массива -> ");
    if (scanf("%d", &b_size) != 1 || b_size <= 0 || b_size > 1000000) {
        printf("Ошибка в указании размера. Завершение работы...\n");
        return 1;
    }

    // запас +2 под вставки
    ptr_arr = (double*)malloc((b_size + 2) * sizeof(double));
    if (ptr_arr == NULL) { puts("error"); return -1; }

    srand(time(0));
    for (i = 0; i < b_size; i++)
        ptr_arr[i] = -1.0 + 2.0 * rand() / RAND_MAX; // от -1 до 1

    printf("\nИсходный массив:\n");
    put_elements(ptr_arr, b_size);

    // 2.1 удаление (пример: вариант 1 — по номеру)
    int k;
    printf("\nВведите индекс удаляемого элемента (0..%d): ", b_size - 1);
    scanf("%d", &k);
    if (k >= 0 && k < b_size)
        b_size = delete_k(ptr_arr, b_size, k);
    else
        printf("Неверный индекс\n");

    printf("После удаления:\n");
    put_elements(ptr_arr, b_size);

    // 2.2 вставка -999 (пример: вариант 1 — в случайную позицию)
    int pos = rand() % (b_size + 1);
    b_size = insert_k(ptr_arr, b_size, pos, -999);

    printf("\nВставка -999 в позицию %d:\n", pos);
    put_elements(ptr_arr, b_size);

    free(ptr_arr);
    return 0;
}

// функции
int put_elements(double* ptr_arr, int size) {
    for (int i = 0; i < size; i++)
        printf("%8.2f", ptr_arr[i]);
    printf("\n");
    return 0;
}

int delete_k(double* ptr_arr, int size, int k) {
    int n = size - 1;
    for (int i = k; i < size - 1; i++)
        ptr_arr[i] = ptr_arr[i + 1];
    return n;
}

int insert_k(double* ptr_arr, int size, int pos, double val) {
    for (int i = size; i > pos; i--)
        ptr_arr[i] = ptr_arr[i - 1];
    ptr_arr[pos] = val;
    return size + 1;
}
