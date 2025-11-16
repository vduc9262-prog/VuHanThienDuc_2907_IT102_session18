#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
int timKiem(int *arr, int size, int giaTri) {
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == giaTri) { 
            return i; 
        }
    }
    return -1; 
}
void inMang(int *arr, int size) {
    printf("Mang: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int mang[7] = {15, 22, 8, 41, 15, 33, 27};
    int size = 7;
    int giaTriCanTim = 41; 
    
    inMang(mang, size);
    
    int viTri = timKiem(mang, size, giaTriCanTim);
    
    if (viTri != -1) {
        printf("Tim thay gia tri %d tai vi tri: %d\n", giaTriCanTim, viTri);
    } else {
        printf("Khong tim thay gia tri %d trong mang\n", giaTriCanTim);
    }
    
    return 0;
}
