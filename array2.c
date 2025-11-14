#include <stdio.h>

int main()
{
    int a[] = {5, 8, 3, 4, 7};
    int *ptr = a;
    for (int i = 0; i <= 4; i++)
    {
        printf("%u => %d\n", ptr + i, *(ptr + i));
    }
    return 0;
}