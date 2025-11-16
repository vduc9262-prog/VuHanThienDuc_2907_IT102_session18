#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
void capNhatPhanTu(int *arr, int viTri, int giaTriMoi) {
    *(arr + viTri) = giaTriMoi; 
}
void inMang(int *arr, int size) {
    printf("Mang sau khi cap nhat: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int main() {
    int mang[6] = {10, 20, 30, 40, 50, 60};
    int size = 6;
    
    printf("Mang truoc khi cap nhat: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
    capNhatPhanTu(mang, 2, 99);
    
    inMang(mang, size);
    
    return 0;
}
