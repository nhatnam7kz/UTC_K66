#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int *sum (int *a,int *b) {
    int i;
    int *d;
    d = (int*) malloc (4*sizeof(int));
    for (i=0;i<4;i++) {
        d[i] = a[i] + b[i];
    }

    return d;
    
}


int main() {
    int *c;
    c = (int*) malloc (4*sizeof(int));
    int a[] = {0,1,2,3};
    int b[] = {3,4,5,6};
    c = sum(a,b);
    int i;
    for (i=0;i<4;i++) {
        printf("%d ",c[i]);
    }


    return 0;
}
