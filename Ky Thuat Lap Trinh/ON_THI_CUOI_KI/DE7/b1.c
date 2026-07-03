#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
bool docFile (int *n, int *m, int **a, int **b) {
    FILE *f = fopen("input.txt","r");
    if  (f==NULL) {
        printf("Loi mo file\n");
        return false;
    }
    int i;
    fscanf(f,"%d %d",n,m);

    *a = (int *) malloc (sizeof (int) * (*n));
    *b = (int *) malloc (sizeof (int ) * (*m));
    if (*a==NULL) {
        printf("Loi cap phat dong\n");
        return false;
    }

    if (*b==NULL) {
        printf("Loi cap phat dong\n");
        return false;
    }

    for (i=0;i<*n;i++) {
        fscanf(f,"%d",&(*a)[i]);
    }

    for (i=0;i<*m;i++) {
        fscanf(f,"%d",&(*b)[i]);
    }

    fclose(f);
    return true;
}


void findMin (int n, int m, int *a, int *b) {
    int i,minA = a[0], minB = b[0];
    for (i=1;i<n;i++) {
        if (a[i] < minA) minA = a[i];
    }

    for (i=1;i<m;i++) {
        if (b[i] < minB) minB = b[i];
    }

    printf("Gia tri nho nhat cua day A: %d\n",minA);
    printf("Gia tri nho nhat cua day B: %d\n",minB);
}

void check (int n, int m, int *a, int *b) {
    int i, checkA = 0, checkB = 0;
    for (i=0;i<n;i++) {
        if (a[i] % 2 != 0) {
            checkA = 0;
            break;
        } else checkA = 1;

    }

    for (i=0;i<m;i++) {
        if (b[i] % 2 != 0)  {
            checkB = 0;
            break;
        } else checkB = 1;
    }

    if (checkA == 0) printf("Toan bo day A khong phai so chan\n");
    else printf("Toan bo day A la so chan\n");

    if (checkB == 0) printf("Toan bo day B khong phai so chan\n");
    else printf("Toan bo day B la so chan\n");
}

int main() {
    int n, m, *a,*b;
    if (!docFile(&n,&m,&a,&b)) {
        return 1;
    }

    
    findMin(n,m,a,b);
    check(n,m,a,b);

    free(a);


    return 0;
}
