#include <stdio.h>

int main() {
    int a = 10;
    int *age = &a;

    printf("Value : %d \n", a);
    printf("Address : %x", age);
    return 0;
}