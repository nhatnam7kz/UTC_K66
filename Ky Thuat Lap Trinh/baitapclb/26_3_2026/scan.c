#include <stdio.h>
#include <math.h>
#include <string.h>

void scan (int *a, int *b) {
    scanf("%d%d",a,b);
}


int main() {
    int a,b;
    scan(&a,&b);
    printf("a %d b %d",a,b);


    return 0;
}
