#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
//newtonTien
double x[5], y[5][5];
int n;
double h;

double newtonTien (double  value) {
    double t = (value - x[0]) / h;
    

    double tich = 1;
    double tong = y[0][0];
    double gt = 1;
    for (int i = 1;i < n;i++) {
        gt *= i;
        tich *= (t-(i-1));
        tong += y[0][i] * tich / gt;
    }

    return tong;

}


int main() {
    n =5;
    double x_val[5] = {3.0,4.5,6.0,7.5,9.0};
    double y_val[5] = {-4,6,0,-1,8};
    
    


    
    for (int i =0;i < 5;i++  ) {
        
        y[i][0] = y_val[i];
        x[i] = x_val[i];
    }

    h = (x[1] - x[0]);

    for (int j = 1; j < n;j++) {
        for (int i = 0; i < n-j;i++) {
            y[i][j] = y[i+1][j-1] - y[i][j-1];
        }
    }


    double p5 = newtonTien(5);
    double p7 = newtonTien(7);
    printf("p5 * p7 = %lf * %lf = %lf",p5,p7,p5 * p7);
    


    return 0;
}
