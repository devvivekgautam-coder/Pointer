#include <stdio.h>

int strCompare(char *s1, char *s2) {
    while (*s1 && *s2) {
        if (*s1 != *s2)
            return 0;  // Not equal
        s1++;
        s2++;
    }
    return (*s1 == '\0' && *s2 == '\0');
}

int main() {
    char a[100], b[100];
    printf("Enter first string: ");
    gets(a);
    printf("Enter second string: ");
    gets(b);

    if (strCompare(a, b))
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    return 0;
}
