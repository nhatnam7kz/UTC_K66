#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int* docFile (int *n) {
    char tenfile[50];
    scanf("%s",tenfile);
    FILE *f = fopen (tenfile,"r");
    if (f==NULL) {
        printf("Loi doc FILE\n");
        return NULL;
    }

    int in_capcity = 100;
    (*n) = 0;
    int *a = (int*) malloc (sizeof (int) * (in_capcity));
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }

    while (fscanf(f,"%d",&a[*n]) == 1  ) {
        (*n)++;
        if (*n == in_capcity) {
            in_capcity += 10;
            int *temp = realloc(a,in_capcity * sizeof(int));
            if (temp == NULL) {
                return NULL;
            }
            a = temp;
        }
    }

    fclose(f);
    return a;
}

void tinhTB (int *a, int n) {
    int i;
    int tong = 0;
    for (i=0;i < n;i++) {
        tong += a[i];
    }

    printf("Gia tri tb: %.2lf\n",(double) tong /n);
}


void findMax (int *a, int n) {
    int i;
    int max = a[0];
    for (i=0;i < n;i++) {
        if (a[i] > max) max = a[i];
    }

    printf("Gia tri max: %d",max);
}



int main() {
    int n, *a;
    a = docFile(&n);
    if (a==NULL) {
        return 1;
    }    

    tinhTB(a,n);
    findMax(a,n);

    return 0;
}
