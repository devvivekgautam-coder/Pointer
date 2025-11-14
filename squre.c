#include <stdio.h>

void squareArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        *(arr + i) = (*(arr + i)) * (*(arr + i));
    }
}

int main() {
    int a[] = {2, 4, 6, 8};
    int n = 4;

    squareArray(a, n);

    printf("Squared array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));  
    }
    return 0;
}