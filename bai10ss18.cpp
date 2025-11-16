#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#define MAX_SIZE 100

void xoaPhanTu(int *arr, int *size, int viTri) {
    if (*size == 0) {
        printf("Loi: Mang rong! Khong the xoa.\n");
        return;
    }
    if (viTri < 0 || viTri >= *size) {
        printf("Loi: Vi tri xoa khong hop le!\n");
        return;
    }
    
    for (int i = viTri; i < *size - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }
    
    (*size)--;
}

void inMang(int *arr, int size) {
    printf("Mang sau khi xoa: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int mang[MAX_SIZE] = {10, 20, 30, 40, 50};
    int size = 5;
    
    printf("Mang truoc khi xoa: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
    
    xoaPhanTu(mang, &size, 2);
    
    inMang(mang, size);
    
    return 0;
}
