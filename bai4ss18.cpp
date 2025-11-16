#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
void inMang(int *arr, int size) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i)); 
    }
    printf("\n");
}

int main() {
    int mang[5] = {10, 25, 3, 47, 58};
    int size = 5; 
    
    inMang(mang, size);
    
    return 0;
}
