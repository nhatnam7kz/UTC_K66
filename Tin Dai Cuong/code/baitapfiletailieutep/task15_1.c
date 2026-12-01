#include <stdio.h>
#include <math.h>
void thuocduongtron(int n, double x[], double y[]) {
    int i;
    int dem = 0;
    for (i=0;i<n;i++) {
        double check =  (x[i]-(-1)) * (x[i]-(-1)) + (y[i]-1) * (y[i]-1);
        if (check == 25) {
            dem++;
        }
    }

    printf("Co %d diem nam tren duong trong tam I(-1,1) ban kinh bang 5",dem);
}




int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    int i;
    double x[n],y[n];
    printf("Nhap toa do\n");
    for (i=0;i<n;i++) {
        printf("A%d(x, y): ",i+1);
        scanf("%lf%lf",&x[i],&y[i]);
    }

    printf("Cac diem vua nhap: ");
    for (i=0;i<n;i++) {
        printf("A%d(%.2lf, %.2lf) ",i+1,x[i],y[i]);
    }
    printf("\n");
    thuocduongtron(n,x,y);





	return 0;
}
