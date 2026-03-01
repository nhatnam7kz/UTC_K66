#include <stdio.h>

int main () {
    int a,b ;

    scanf("%d%d",&a, &b);

    int tong = a+b;
    int hieu = a-b;
    int tich = a*b;
    int thuong = a / b;
    int phandu = a % b;

    printf("%d\n%d\n%d\n%d\n%d\n", tong, hieu, tich, thuong, phandu);


}