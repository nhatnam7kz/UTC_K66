#include <stdio.h>

int main() {
    int a[5];
    a[0] = 1;
    a[1] = 2;
    a[2] = 3;
    a[3] = 4;
    a[4] = 5;
    a[5] = 6;

    printf("Cac gia tri trong mang:\n"); 
    printf("%d %d %d %d %d %d \n", a[0], a[1], a[2], a[3], 
a[4], a[5]);
    int tong = ( a[0] + a[1] + a[2] + a[3] + a[4] + a[5] );
    float tb = ( a[0] + a[1] + a[2] + a[3] + a[4] + a[5] ) / 5;
    printf("%d\n%.2f",tong,tb);
    return 0;
}
