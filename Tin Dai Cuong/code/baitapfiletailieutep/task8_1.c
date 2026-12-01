#include <stdio.h>
#include <math.h>

void doanthangmax (int n, double x[], double y[]) {
    int i,j;
    int found1=0,found2=1;
    double max = sqrt( (x[0]-x[1])*(x[0]-x[1]) + (y[0]-y[1])*(y[0]-y[1])  );
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (sqrt((x[j]-x[i])*(x[j]-x[i]) + (y[j]-y[i])*(y[j]-y[i])) > max) {
                max = sqrt((x[j]-x[i])*(x[j]-x[i]) + (y[j]-y[i])*(y[j]-y[i]));
                found1 = i;
                found2 = j;
            }
        }
    }

    printf("a%da%d la doan thang dai nhat\n",found1,found2);
}

void timdt (int n, double x[], double y[],double a, double b) {
    int i;
    int dem = 0;
    
    for (i=0;i<n;i++) {
        if (y[i] == a*x[i]+b) {
            dem++;
        }
    }

    if (dem!=0) {
        printf("Co %d diem thuoc duong thang y=%.2lfx + %.2lf\n",dem,a,b);
    } else {
        printf("Ko diem nao thuoc duong thang y=%.2lfx + %.2lf\n",a,b);
    }
}

void goc (int n,double x[], double y[]) {
    int i;
    int dem = 0;
    for (i=0;i<n;i++) {
        if (x[i] > 0 && y[i] > 0 && y[i] >x[i] ) {
            dem++;
        }
    }

    printf("Co %d diem nam tren duong phan giac cua goc phan tu thu nhat\n",dem);
}



int main() {
    int n;
    printf("So diem can nhap: ");
    scanf("%d",&n);

    double x[n],y[n];
    int i;
    for (i=0;i<n;i++) {
        printf("Nhap toa do a%d(x,y): ",i);
        scanf("%lf%lf",&x[i],&y[i]);
    }

    printf("Toa cac diem vua nhap: ");
    for (i=0;i<n;i++) {
        printf("a%d(%.2lf, %.2lf) ",i,x[i],y[i]);
    }
    printf("\n");
    doanthangmax(n,x,y);

    double a,b;
    printf("Nhap a,b: ");
    scanf("%lf%lf",&a,&b);
    timdt(n,x,y,a,b);
    goc(n,x,y);
}