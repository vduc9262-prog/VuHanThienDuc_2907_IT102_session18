#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#define MAX_SIZE 100

void themPhanTu(int *arr, int *size, int giaTri, int viTri) {
    if (*size >= MAX_SIZE) {
        printf("Loi: Mang da day! Khong the them.\n");
        return;
    }
    if (viTri < 0 || viTri > *size) {
        printf("Loi: Vi tri chen khong hop le!\n");
        return;
    }
    
    for (int i = *size; i > viTri; i--) {
        *(arr + i) = *(arr + i - 1);
    }
    
    *(arr + viTri) = giaTri;
    (*size)++;
}

void inMang(int *arr, int size) {
    printf("Mang sau khi them: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int mang[MAX_SIZE] = {10, 20, 30, 40, 50};
    int size = 5;
    
    printf("Mang truoc khi them: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
    
    themPhanTu(mang, &size, 99, 2);
    
    inMang(mang, size);
    
    return 0;
}
