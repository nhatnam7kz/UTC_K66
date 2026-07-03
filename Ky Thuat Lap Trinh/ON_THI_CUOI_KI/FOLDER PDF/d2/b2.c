#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char ts[50];
    char nxb[50];
    int gia;
} sach;

sach* docFile (int *n) {
    int i;
    FILE *f = fopen ("input.txt","r");
    if (f == NULL) {
        printf("Loi doc file\n");
        return NULL;
    }

    fscanf(f,"%d",n);
    sach *a = (sach*) malloc (sizeof (sach) * *n);
    if (a==NULL) {
        printf("Loi cap phat dong");
        return NULL;
    }

    for (i=0;i <*n;i++) {
        
    }
}

int main() {
    


    return 0;
}
