#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

// функция заполнения (лаб.14)
double* full_elements(double* ptr_array, int size);
// функция обработки (лаб.14): возвращает НОВЫЙ массив
double* calc_elements(double* ptr_array, int size);

// функция печати (лаб.14)
int put_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++)
        printf("%8.2f", ptr_array[i]);
    printf("\n");
    return 0;
}

int main() {
    setlocale(LC_CTYPE, "RUS");

    double* ptr_array;
    int size;

    printf("Введите размер массива: ");
    scanf("%d", &size);

    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }

    printf("Заполнение исходного массива:\n");
    full_elements(ptr_array, size);

    printf("\nИсходный массив:\n");
    put_elements(ptr_array, size);

    double* res = calc_elements(ptr_array, size);
    if (res == NULL) {
        puts("error");
        free(ptr_array);
        return -1;
    }

    printf("Результат преобразования:\n");
    put_elements(res, size);

    free(ptr_array);
    free(res);

    return 0;
}

// функции
double* full_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("a[%d] = ", i);
        scanf("%lf", &ptr_array[i]);
    }
    return ptr_array;
}

double* calc_elements(double* ptr_array, int size) {
    double* res = (double*)malloc(size * sizeof(double));
    if (res == NULL) return NULL;

    for (int i = 0; i < size; i++) {
        res[i] = ptr_array[i] * ptr_array[i] + 1;
        res[i] = ptr_array[i] * ptr_array[i] + 1;
    }
    return res;
}
