#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

void scan(int n, int *a) {
    int i;
    for (i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }
}

int *store_max (int n, int *a, int* size) {
    int i;
    int j = 0;
    int *b;
    b = (int *) malloc(n * sizeof(int));
    
    for (i=0;i<n;i++) {
        if (a[i] % 2 == 0) {
            b[j++] = a[i];
            
        }
    }

    *size = j;

    return b;

}

void print (int *a,int size) {
    int i=0;
    int dem = 0;
    
    for (i=0;i<size;i++) {
        printf("%d ",a[i]);
    }

}


int main() {
    int i;
    int size;
    int n;
    scanf("%d",&n);
    int *a;
    
    a = (int *) malloc(n * sizeof(int));
    scan(n,a);
    
    int  *b;
    b = (int *) malloc(n * sizeof(int));
    b = store_max(n,a,&size);
    print(b,size);


    return 0;
}
