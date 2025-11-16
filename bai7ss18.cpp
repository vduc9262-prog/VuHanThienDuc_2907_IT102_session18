#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
void sapXepMang(int *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

void inMang(int *arr, int size) {
    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {

    int mang[8] = {64, 34, 25, 12, 22, 11, 90, 88};
    int size = 8;
    
    printf("Mang truoc khi sap xep: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
    
    sapXepMang(mang, size);
    
    inMang(mang, size);
    
    return 0;
}
