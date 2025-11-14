#include <stdio.h>

int countVowels(char *str) {
    int count = 0;
    while (*str != '\0') {
        char ch = *str;
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
            count++;
        str++;
    }
    return count;
}

int main() {
    char str[100];
    printf("Enter string: ");
    gets(str);

    printf("Number of vowels = %d\n", countVowels(str));
    return 0;
}