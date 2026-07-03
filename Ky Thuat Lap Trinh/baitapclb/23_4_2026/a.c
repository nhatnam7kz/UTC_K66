#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

void create (int m,int n, int **p) {
    int i;
    for (i=0;i<n;i++) {
        p[i] = (int *) malloc ( m * sizeof (int));
    }
}

void nhap (int m, int n, int **p) {
    int i,j;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            scanf("%d",&p[i][j]);
        }
    }
}

void in (int m, int n, int **p) {
    int i,j;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            printf("%d ",p[i][j]);
        }

        printf("\n");
    }
}

int cheochinh (int m,int n, int **p) {
    int i,j;
    int tong = 0;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            if (i==j) {
                tong += p[i][j];
            }
        }
    }

    return tong;
}

int cheophu (int m, int n, int **p) {
    int i,j;
    int tong = 0;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            if (i+j == m - 1) {
                tong += p[i][j];
            }
        }
    }

    return tong;
}

int main() {
   int n,m;
   scanf("%d%d",&m,&n);
   int **p;
   p = (int** ) malloc (n *sizeof (int*));
   create(m,n,p);
   nhap(m,n,p);
   in(m,n,p);

   printf("\ncheo chinh = %d\n",cheochinh(m,n,p));
   printf("cheo phu = %d", cheophu(m,n,p));
   
   

    

}
