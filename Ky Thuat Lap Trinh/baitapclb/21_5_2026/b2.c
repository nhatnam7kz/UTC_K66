#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
typedef struct 
{
    char ma[10];
    char ten[30];
    int soluong;
    double don_gia;
} MatHang;

void docFile (int *n, MatHang **a) {
    FILE *f = fopen("nongsan.txt","r");
    fscanf(f,"%d",n);
    *a = (MatHang*) malloc (*n * sizeof(MatHang));
    fgetc(f);

    int i;
    for (i = 0;i < *n ;i++) {
        fgets((*a)[i].ma,sizeof((*a)[i].ma),f );
        (*a)[i].ma[strcspn((*a)[i].ma, "\n")] = 0;
        fgets( (*a)[i].ten,sizeof((*a)[i].ten),f );
        (*a)[i].ten[strcspn((*a)[i].ten, "\n")] = 0;
        fscanf(f,"%d %lf",&(*a)[i].soluong, &(*a)[i].don_gia);
        fgetc(f);
    }

    fclose(f);
}

void findMax (int n, MatHang *a) {
    int i,j;
    for (i = 0; i < 3;i++) {
        for (j=i+1;j < n;j++) {
            if (a[i].don_gia < a[j].don_gia) {
                MatHang temp;
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Danh sach 3 mat hang dong gia cao nhat\n");
    for (i = 0;i < 3;i++) {
        printf("Ma: %s - Ten: %s - So luong: %d - Don gia: %.2lf\n",a[i].ma,a[i].ten,a[i].soluong,a[i].don_gia);
    }
}

void sapxep (int n, MatHang *a) {
    int i,j;
    for (i = 0; i < n-1;i++) {
        for (j=i+1;j < n;j++) {
            if (a[i].soluong < a[j].soluong) {
                MatHang temp;
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            } else if (a[i].soluong == a[j].soluong) {
                if (strcmp(a[i].ma,a[j].ma) > 0) {
                    MatHang temp;
                    temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
            }
        }
    }



    FILE *f = fopen("ketqua.txt","w");
    for (i = 0 ;i < n;i++) {
        fprintf(f,"Ma: %s - Ten: %s - So luong: %d - Don gia: %.2lf\n",a[i].ma,a[i].ten,a[i].soluong,a[i].don_gia);
    }

    fclose(f);
}



int main() {
    
    MatHang *a;
    int n;
    docFile(&n, &a);
    findMax(n,a);
    sapxep(n,a);

    free(a);


    return 0;
}
