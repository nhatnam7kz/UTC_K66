#include <stdio.h>
#include <math.h>
int main() {
    double s=0;
    int i,n=0;
    double t =0, x;
    double pi = 3.141592654;
    double giaithua;
    double tich = 1;
    

    printf("Nhap so do goc: "); scanf("%lf",&x);
    x = x * pi / 180;
    printf("%lf\n",x);

    do {
        giaithua = 2*n+1;
        tich = 1;
        for (i=1;i<=giaithua;i++) {
            tich = tich * i;
            }
        t= pow(-1,n) * ( pow(x,2*n+1) ) / tich;
        s= s + t;
        n++;
    } while (fabs(t)>=0.00001);
    printf("%lf",s);

}