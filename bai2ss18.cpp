#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
void swap(int *x, int *y) {
    int temp = *x; 
    *x = *y; 
    *y = temp; 
}

int main() {

    int a = 5;
    int b = 10;
    
    printf("Truoc khi swap:\n");
    printf("a = %d, b = %d\n\n", a, b);

    swap(&a, &b);

    printf("Sau khi swap:\n");
    printf("a = %d, b = %d\n", a, b);
    
    return 0;
}
