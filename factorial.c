#include <stdio.h>

void factorial();

int main() {
    int num, fact;
    printf("Enter a number: ");
    scanf("%d", &num);
    
    factorial(&num, &fact);
    printf("Factorial = %d\n", fact);
    return 0;
}

void factorial(int *n, int *result) {
    *result = 1;
    for (int i = 1; i <= *n; i++) {
        *result = *result * i;
    }
}