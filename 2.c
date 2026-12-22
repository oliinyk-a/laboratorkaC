#include <stdio.h>

int sum_of_digits(int n) {
    if (n < 0) {
        n = -n; // Робота з модулем від'ємного числа
    }
    if (n == 0) {
        return 0; // Базовий випадок рекурсії
    }
    return (n % 10) + sum_of_digits(n / 10); // Крок рекурсії
}

int main(void) {
    int n;
    printf("Введіть ціле число: ");
    if (scanf("%d", &n) != 1) {
        printf("Помилка введення!\n");
        return 1;
    }

    int result = sum_of_digits(n);
    printf("Сума цифр числа %d дорівнює: %d\n", n, result);

    return 0;
}
