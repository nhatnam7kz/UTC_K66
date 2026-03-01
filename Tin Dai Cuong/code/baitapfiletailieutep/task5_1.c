#include <stdio.h>

void goc3 (int n, double x[], double y[] ) {
    int i;
    int dem = 0;
    for (i=0;i<n;i++) {
        if (x[i] < 0 && y[i] < 0) {
            dem++;
        }
    }

    printf("So diem nam trong goc tu thu 3 la %d diem\n",dem);
}

void ngoaiduongtron (int n, double x[], double y[], double R) {
    int i;
    int found = 0;
    for (i=0;i<n;i++) {
        if (x[i]*x[i]+y[i]*y[i]>R*R) {
            if (found == 0) {
                printf("Cac diem nam ngoai duong tron: ");
                found = 1;
            }
            printf("a%d(%.2lf,%.2lf)",i,x[i],y[i]);
        } 
    }

    if (found == 0) {
        printf("Ko co diem nao nam ngoai duong tron");
    }
    
    printf("\n");
}

double dientich (int n, double x[], double y[]) {
    int i;
    double xmax = x[0],xmin = x[0],ymax = y[0], ymin = y[0];
    for (i=0;i<n;i++) {
        if (x[i] > xmax) {
            xmax = x[i];
        }

        if (x[i] < xmin) {
            xmin = x[i];
        }

        if (y[i] > ymax) {
            ymax = y[i];
        }

        if (y[i]<ymin) {
            ymin = y[i];
        }
    }

    double S = (xmax-xmin) * (ymax-ymin);
    return S;
}





int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    double x[n] , y[n];

    int i;
    printf("Nhap toa do cac diem\n");
    for (i=0;i<n;i++) {
        printf("a%d(x,y) ",i);
        scanf("%lf%lf",&x[i],&y[i]);
    }

    goc3(n,x,y);
    
    double R;
    printf("Nhap R: ");
    scanf("%lf",&R);

    ngoaiduongtron(n,x,y,R);

    printf("Dien tich hinh chu nhat nho nhat: %.2lf",dientich(n,x,y));


}