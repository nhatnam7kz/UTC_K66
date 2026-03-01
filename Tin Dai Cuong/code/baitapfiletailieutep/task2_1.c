#include <stdio.h>
#include <math.h>
void demdiem (int n, double x[], double y[]) {
    int i;
    int dem = 0;
    for (i=0;i<n;i++) {
        if (x[i] < 0 && y[i] < 0) {
            dem++;
        }
    }

    if (dem == 0) {
        printf("Ko co diem nao thuoc goc phan tu thu 3");
    } else {
        printf("Co %d diem thuoc goc phan tu thu 3",dem);
    }
}

void max(int n, double x[] ,double y[]) {
    int i;
    double max = sqrt(x[i]*x[i] + y[i]*y[i]);

    for (i=0;i<n;i++) {
        if ( sqrt(x[i]*x[i] + y[i]*y[i]) > max ) {
            max = sqrt(x[i]*x[i] + y[i]*y[i]);
        }
    }

    for (i=0;i<n;i++) {
        if ( sqrt(x[i]*x[i] + y[i]*y[i]) == max ) {
            printf("A%d(%.2lf,%.2lf) ",i+1,x[i],y[i]);
        }
    }
}

void cattruchoanh(int n, double x[], double y[]) {
    int i,j;
    int dem = 0;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (y[i] * y[j] < 0) {
                dem ++;
            }
        }
    }

    dem != 0 ? printf("Co %d duong thang cat truc hoanh",dem) :
    printf("Ko co duong thang nao cat truc hoanh");
}






int main() {
    int n;
    printf("So diem can nhap: ");
    scanf("%d",&n);

    double x[n],y[n];
    int i;
    printf("Nhap toa do\n");
    for (i=0;i<n;i++) {
        printf("A%d (x,y): ",i+1);
        scanf("%lf%lf",&x[i],&y[i]);
    }

    printf("Day toa do vua nhap: ");
    for(i=0;i<n;i++) {
        printf("A%d(%.2lf,%.2lf) ",i+1,x[i],y[i]);
    }

    printf("\n");
    demdiem(n,x,y);
    printf("\n");
    printf("Cac diem xa goc toa do nhat: ");
    max(n,x,y);
    printf("\n");
    cattruchoanh(n,x,y);




}