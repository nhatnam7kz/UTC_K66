#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

void swap (int* a, int* b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}



int main() {
    int a = 8, b= 6;
    swap(&a,&b);
    printf("a = %d, b =%d",a,b);


    return 0;
}
