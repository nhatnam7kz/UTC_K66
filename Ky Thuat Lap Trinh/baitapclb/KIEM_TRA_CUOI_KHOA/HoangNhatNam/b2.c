#include <stdio.h>
#include <stdlib.h>
#include <stdlib.h>

int** docFIle (int *n) {
    printf("Nhap ten tep can doc: ");
    char s[100];
    scanf("%s",s);
    FILE *f = fopen(s,"r");
    fscanf(f,"%d",n);

    int **a = (int **) malloc (sizeof(int*) * (*n));
    if (a== NULL) {
        return NULL;
    }
    int i,j;
    for (i=0;i<*n;i++) {
        a[i] = (int*) malloc (sizeof(int) * (*n));
        if (a[i] == NULL) {
            return NULL;
        }
    }

    for (i=0;i<*n;i++) {
        for (j=0;j<*n;j++) {
            fscanf(f,"%d",&a[i][j]);
        }
    }

    return a;
}

void inMatran (int n, int **a) {
    FILE *f =fopen ("output.txt","w");
    int i,j;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            fprintf(f,"%d ",a[i][j]);
        }

        fprintf(f,"\n");
    }

    fclose(f);
}

int findmax (int n, int **a) {
    int max = a[0][0];
    int i,j;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] > max) max = a[i][j];
        }
    }

    return max;
}


void ktraTamGiacDuoi (int n, int **a) {
    int found = 1;
    int i,j;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (i < j && a[i][j] != 0) {
                found = 0;
                break;
            }
        }
    }

    if (found == 0) printf("Ko la ma tran tam giac duoi\n");
    else printf("La ma tran tam giac duoi\n");
}

int findMin (int n, int **a) {
    int i,j,min;
    int check =0;
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (i + j < n-1) {
                if (check == 0) {
                    min = a[i][j];
                    check = 1;
                }
                if (a[i][j] < min) min = a[i][j];
            }
        }
    }

    return min;
}

int main () {
    int **a;
    int n;
    a =docFIle(&n);
    inMatran(n,a);
    printf("Gia tri lon nhat cua ma tran: %d\n",findmax(n,a));
    ktraTamGiacDuoi(n,a);
    printf("Gia tri nho nhat cua phan tu nam phia tren duong cheo phu: %d",findMin(n,a));
    return 0;
}