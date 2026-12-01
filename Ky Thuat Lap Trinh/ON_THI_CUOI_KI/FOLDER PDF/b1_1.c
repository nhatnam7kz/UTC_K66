#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

double* docFile (int *n) {
    FILE *f = fopen("input.txt","r");
    if (f==NULL) {
        printf("Loi doc file\n");
        return NULL;
    }

    fscanf(f,"%d",n);
    double *a = (double*) malloc (sizeof (double) * (*n));
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }

    int i;
    for (i=0;i < *n;i++) {
        fscanf(f,"%lf",&a[i]);
    }

    fclose(f);
    return a;
}

int main() {
   int n1;
   double *a1;

   a1 = docFile(&n1);
   if (a1==NULL){
        return 1;
   }

   for (int i = 0;i < n1;i++) {
        printf("%.2lf ",a1[i]);
   }




    return 0;
}
