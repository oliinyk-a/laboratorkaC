#include <stdio.h>
#include <math.h>

int main(void) {
    double group = 79;
    double variant = 14;
    double course = 3;

    // Результати обчислень із завдання 1
    double sum = group + variant + course;          // 96
    double product = group * variant * course;      // 3318
    double trig = sin(sum);                         // sin(96)

    // Скорочене оголошення масиву
    double arr[] = {1, 2, sum, product, trig};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Масив до змін: [");
    for (int i = 0; i < size; i++) {
        printf("%.6f%s", arr[i], (i < size - 1) ? " " : "");
    }
    printf("]\n");

    // Перезапис перших двох елементів на номер групи та курсу
    arr[0] = group;
    arr[1] = course;

    // Додавання номера варіанта до кожного елемента
    for (int i = 0; i < size; i++) {
        arr[i] += variant;
    }

    printf("Масив після змін: [");
    for (int i = 0; i < size; i++) {
        printf("%.6f%s", arr[i], (i < size - 1) ? " " : "");
    }
    printf("]\n");

    return 0;
}
