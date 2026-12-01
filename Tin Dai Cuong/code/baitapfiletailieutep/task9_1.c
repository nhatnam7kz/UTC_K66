#include <stdio.h>

void demdiem (int n, double x[], double y[]) {
    int i;
    int dem = 0;
    for (i=0;i<n;i++) {
        if (x[i] > 0 && y[i] > 0 && y[i] > x[i]) {
            dem ++;
        }
    }

    
    printf("Co %d diem nam tren duong phan giac cua goc phan tu thu nhat\n",dem);
    
}

void dientich (int n, double x[], double y[]) {
    int i;
    double xmax = x[0],  xmin = x[0],  ymax = y[0],  ymin = y[0];
    for (i=0;i<n;i++) {
        if (x[i] > xmax) {
            xmax = x[i];
        }
        if (x[i]<xmin) {
            xmin = x[i];
        }
        if (y[i] > ymax) {
            ymax = y[i];
        }
        if (y[i]< ymin) {
            ymin = y[i];
        }
    }

    double S = (xmax - xmin) * (ymax - ymin);
    printf("Dien tich hcn nho nhat: %.2lf\n",S);
}




int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);

    double x[n], y[n];
    int i;

    printf("Nhap toa do\n");
    for (i=0;i<n;i++) {
        printf("a%d(x, y): ",i);
        scanf("%lf%lf",&x[i],&y[i]);
    }

    printf("\n");
    for (i=0;i<n;i++) {
        printf("a%d(%.2lf, %.2lf) ",i,x[i],y[i]);
    }
    printf("\n");


    demdiem (n,x,y);
    dientich (n,x,y);


    
}