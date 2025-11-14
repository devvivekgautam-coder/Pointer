#include <stdio.h>

int countWords(char *str) {
    int count = 0, inWord = 0;
    while (*str != '\0') {
        if (*str == ' ' || *str == '\n' || *str == '\t')
            inWord = 0;
        else if (inWord == 0) {
            inWord = 1;
            count++;
        }
        str++;
    }
    return count;
}

int main() {
    char str[200];
    printf("Enter a sentence: ");
    gets(str);

    printf("Total words = %d\n", countWords(str));
    return 0;
}
