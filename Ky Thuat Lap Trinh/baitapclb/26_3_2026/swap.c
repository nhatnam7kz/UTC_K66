#include <stdio.h>
#include <math.h>
#include <string.h>

void hoandoi (int *a,int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}


int main() {
    int a = 5,b = 8;
    hoandoi(&a,&b);
    printf("a= %d b = %d",a,b);


    return 0;
}
