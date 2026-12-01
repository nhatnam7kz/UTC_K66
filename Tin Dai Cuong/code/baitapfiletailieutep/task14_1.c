#include <stdio.h>
#include <math.h>

void tructung (int n, double x[],double y[]) {
    int i;
    int dem = 0;
    for (i=0;i<n;i++) {
        if (x[i] == 0) {
            dem++;
        }
    }

    printf("Co %d diem nam tren truc tung\n",dem);
}

void min (int n, double x[], double y[]) {
    int i,j;
    double min = sqrt ( ( (x[1]-x[0]) * (x[1]-x[0]) ) + ( (y[1]-y[0]) * (y[1]-y[0]) ));
    double dis;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            dis = sqrt ( ( (x[j]-x[i]) * (x[j]-x[i]) ) + ( (y[j]-y[i]) * (y[j]-y[i]) ));
            if (dis < min) {
                min = dis;
            }
        }
    }

    printf("Diem co khoang cach nho nhat: ");
    for (i=0;i<n-1;i++) {
            for (j=0;j<n;j++) {
            dis = sqrt ( ( (x[j]-x[i]) * (x[j]-x[i]) ) + ( (y[j]-y[i]) * (y[j]-y[i]) ));
            if (dis == min) {
                printf("A%dA%d ",i,j);
            }
    }
}
}

void trenduongtron (int n, double x[],double y[],double R) {
    int i;
    int dem = 0;
    for (i=0;i<n;i++) {
        if ( (x[i]*x[i]) + (y[i]*y[i]) <= R*R ) {
            if (dem == 0) {
                printf("Cac diem nam trong hoac tren duong tron tam o ban kinh R: ");
            }
            dem++;
            printf("a%d ",i);
        }
    }

    if (dem == 0) {
        printf("Ko co diem nao nam trong hoac tren duong tron tam O ban kinh R");
    } else {
        printf("Co %d diem nam trong hoac tren duong tron tam O ban kinh R",dem);
    }
}






int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    double x[n], y[n];
    int i;
    printf("Nhap toa do\n");
    for (i=0;i<n;i++) {
        printf("A%d(x, y): ",i);
        scanf("%lf%lf",&x[i],&y[i]);
    }

    tructung(n,x,y);
    printf("\n");
    min(n,x,y);
    printf("\nNhap R: ");
    double R;
    scanf("%lf",&R);
    trenduongtron(n,x,y,R);
}