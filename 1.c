#include <stdio.h>
#include <math.h>

void Calculations(double *group, double *variant, double *course) {
    double sum = *group + *variant + *course;
    double product = (*group) * (*variant) * (*course);
    double trig = sin(sum); // Варіант 14 (парний) -> синус суми

    *group = sum;
    *variant = product;
    *course = trig;
}

int main(void) {
    double group = 79;
    double variant = 14;
    double course = 3;

    printf("Початкові значення: група = %.0f, варіант = %.0f, курс = %.0f\n",
           group, variant, course);

    Calculations(&group, &variant, &course);

    printf("Нові значення: група = %.0f, варіант = %.0f, курс = %.6f\n",
           group, variant, course);

    return 0;
}
