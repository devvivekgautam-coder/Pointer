#include <stdio.h>

void sumof();  // for pointer add sumof(int *arr, int size) 

int main() {
    int size;
    
    printf("Enter the size of array : ");
    scanf("%d", &size);
    
    int arr[size];
    
    for (int i = 0; i < size; i++) {
        printf("Enter the value of array : ");
        scanf("%d", &arr[i]);
    }
    printf("\n");
    
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    sumof(arr, size);
    
    return 0;
}
void sumof(int arr[],int size){  // for pointer remove [] and just add *arr.
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum = sum + arr[i];   //for pointer remove arr[i] and add *(arr + i)
    }
    printf("Sum of array elements : %d\n", sum);
    
}