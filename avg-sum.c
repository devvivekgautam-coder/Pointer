#include <stdio.h>

void sumAndAvg(int *a, int *b, int *sum, float *avg) {
    *sum = *a + *b;
    *avg = *sum / 2.0;
}

int main() {
    int x, y, s;
    float a;
    printf("Enter one numbers: ");
    scanf("%d", &x);

    printf("Enter two numbers: ");
    scanf("%d", &y);

    sumAndAvg(&x, &y, &s, &a);

    printf("Sum = %d, Average = %.2f\n", s, a);
    return 0;
}