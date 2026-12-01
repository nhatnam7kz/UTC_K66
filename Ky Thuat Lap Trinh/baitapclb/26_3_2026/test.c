#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int sum (int *a, int *b) {
    int tong = *a + *b;
    return tong;
}

int sum1 (int a, int b) {
    int tong = a +b;
    return ;
}


int main() {
    int a=5,b=6;
    printf("%d\n",sum(&a,&b));
    printf("%d",sum(a,b));


    return 0;
}
