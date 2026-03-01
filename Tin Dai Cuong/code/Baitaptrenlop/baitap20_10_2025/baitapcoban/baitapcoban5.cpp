#include <stdio.h>

int main() {
    float doC;
    scanf("%f",&doC);
    float doF= doC *9/5 + 32;
    printf("%.2f",doF);

    return 0;
}