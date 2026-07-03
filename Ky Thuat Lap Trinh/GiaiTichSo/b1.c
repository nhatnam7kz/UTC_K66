#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
//larange
double f (double x) {
    return pow(5,x) + cos(x);
}



int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    printf("Nhap value: ");
    double value;
    scanf("%lf",&value);
    int a = 2, b= 3;

    double h = (double) (b-a) / (n-1);

    double x[n],y[n];
    for (int i=0;i<n;i++) {
        x[i] = a + i * h;
        y[i] = f(x[i]);
    }

    double tich;
    double tong = 0;
    for (int i = 0;i < n;i++) {
        tich = y[i];
        double L = 1;
        for (int j = 0;j < n;j ++)  {
            if (i!=j) {
                L *= (value - x[j]) / (x[i] - x[j]);
            }
        }

        tong += tich * L;
    }

    printf("%lf",tong);



    return 0;
}
