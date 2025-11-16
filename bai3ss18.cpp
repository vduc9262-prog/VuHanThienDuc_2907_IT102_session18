#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
void tinhTong(int *x, int *y, int *result) {
    *result = *x + *y;
}

int main() {
    int a = 15;
    int b = 27;
    
    int ketQua;
    
    printf("Hai so nguyen: a = %d, b = %d\n", a, b);

    tinhTong(&a, &b, &ketQua);
    
    printf("Tong cua hai so: ketQua = %d\n", ketQua);
    
    return 0;
}
