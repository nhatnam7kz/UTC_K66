#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int* docFile (int *n) {
    int i;
    char tenfile[100];
    printf("Nhap ten file can doc: ");
    scanf("%s",tenfile);
    FILE *f = fopen (tenfile,"r");
    if (f==NULL) {
        printf("Loi mo file\n");
        return NULL;
    }
    fscanf (f,"%d",n);

    int *a = (int *) malloc (sizeof(int) * *n);
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }
    for (i=0;i<*n;i++) {
        fscanf(f,"%d",&a[i]);
    }

    fclose(f);
    return a;
}


void inDay (int n, int *a) {
    int i;
    for (i=0;i<n;i++) {
        printf("%d ",a[i]);
    }
}

void phanTuleMin (int n, int *a) {
    int i,check = 0;
    int max;
    for (i=0;i<n;i++) {
        if (a[i] % 2 != 0) {
            if (check == 0) {
                check = 1;
                max = a[i];
                continue;
            }

            if (a[i] > max) max = a[i];
        }
    }

    if (check == 0) printf("Khong co phan tu len nao trong mang\n");
    else printf ("Phan tu le min trong mang: %d",max);
}

int main() {
    int n;
    int *a = docFile (&n);
    if (a==NULL) {
        return 1;
    }
    inDay(n,a);
    printf("\n");
    phanTuleMin(n,a);

    free(a);


    return 0;
}
