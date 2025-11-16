#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
int main() {
    char inputString[1000];
    char reverseString[1000];
    char *p1, *p2;

    printf("Nhap chuoi: ");
    fgets(inputString, 1000, stdin);

    if (inputString[strlen(inputString) - 1] == '\n') {
        inputString[strlen(inputString) - 1] = '\0';
    }

    p1 = inputString;
    p2 = reverseString;
    int len = strlen(inputString);

    p1 = p1 + len - 1;

    for (int i = 0; i < len; i++) {
        *p2 = *p1;
        p2++;
        p1--;
    }
    *p2 = '\0';

    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao: %s\n", reverseString);

    return 0;
}
