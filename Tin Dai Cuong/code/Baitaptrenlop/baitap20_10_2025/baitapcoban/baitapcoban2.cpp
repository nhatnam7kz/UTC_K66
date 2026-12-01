#include <stdio.h>

int main() {

    int a,b;
    printf("nhap a:");
    scanf("%d",&a);
    printf("nhap b:");
    scanf("%d",&b);

    int c;
    c=a;
    a=b;
    b=c;

    printf("a :%d, b: %d",a ,b);
    return 0;
}