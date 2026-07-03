#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

//newton tong quat
double f(double x) {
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

    double x[n],y[n][n];


    for (int i=0;i<n;i++) {
        x[i] = a + i * h;
        y[i][0] =  f(x[i]);
    }

    for (int j = 1; j < n;j++) {
        for (int i = 0;i < n-j;i++) {
            y[i][j] = (y[i+1][j-1] - y[i][j-1]) / (x[i+j] - (x[i]));
        }
    }


    double tich = 1;
    double tong = y[0][0];
    for (int i = 1;i<n;i++ ) {
        tich *= (value - x[i-1]);
        tong += y[0][i] * tich;
    }

    printf("%lf",tong);


    return 0;
}
