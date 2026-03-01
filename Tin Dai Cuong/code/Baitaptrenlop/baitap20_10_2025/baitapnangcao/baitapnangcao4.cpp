#include <stdio.h>
#include <stdbool.h>
int main() {
    int a,b;
    scanf("%d%d",&a,&b);
    int tong = a+b;
    int hieu = a-b;
    int tich = a*b;
    int thuong = a / b;
    int sodu = a % b;

    printf("%d\n", a > b);
    printf("%d\n", a < b);
    printf("%d\n", a == b);

    printf("%d\n",  (a > 0) && (b > 0) );
    printf("%d\n",  (a % 2 == 0) || (b % 2 == 0) );

    return 0;

    



}