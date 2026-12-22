#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n;
    printf("Введіть розмір масиву n: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Некоректний розмір масиву!\n");
        return 1;
    }

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Помилка виділення пам'яті!\n");
        return 1;
    }

    srand((unsigned int)time(NULL));

    // Заповнення масиву випадковими числами через адресну арифметику
    for (int i = 0; i < n; i++) {
        *(arr + i) = rand() % 100;
    }

    printf("\n=== 1. Початковий масив ===\n");
    for (int i = 0; i < n; i++) {
        printf("Елемент %d: значення = %d | адреса = %p\n",
               i, *(arr + i), (void *)(arr + i));
    }

    // Пошук мінімального та максимального елементів через вказівники
    int *min_ptr = arr;
    int *max_ptr = arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) < *min_ptr) {
            min_ptr = arr + i;
        }
        if (*(arr + i) > *max_ptr) {
            max_ptr = arr + i;
        }
    }

    printf("\n=== 2. Результати пошуку ===\n");
    printf("Мінімальний елемент: значення = %d | адреса = %p\n",
           *min_ptr, (void *)min_ptr);
    printf("Максимальний елемент: значення = %d | адреса = %p\n",
           *max_ptr, (void *)max_ptr);

    // Обмін значеннями через розіменування вказівників
    int temp = *min_ptr;
    *min_ptr = *max_ptr;
    *max_ptr = temp;

    printf("\n=== 3. Результуючий масив після обміну ===\n");
    for (int i = 0; i < n; i++) {
        printf("Елемент %d: значення = %d | адреса = %p\n",
               i, *(arr + i), (void *)(arr + i));
    }

    free(arr);
    return 0;
}
