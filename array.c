#include <stdio.h>

int main() {
    int array[5] = {5, 10, 15, 20, 25};

    int *age = array;

    for (int i = 0; i < 5; i++) {
        printf("Value : %d \n", array[i]);
    }
    printf("Address : %x \n", age);
    printf("Value : %u \n", *age);
    return 0;
}