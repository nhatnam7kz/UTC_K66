#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int n = 3;
    double a[3][3] = {0,-3,1,5,0,2,3,2,0};
    double b[3] = {18,11,-7};

    double x[n];

    int k,i,j;
    for (k = 0;k < n;k++) {
        for (i = k+1;i < n;i++) {
            double fact = a[i][k] / a[k][k];
            
            for (j=k;j < n;j++) {
                a[i][j] -= fact * a[k][j];
            }
            b[k] -= fact * b[k];
        }
    }

    for (i=n;i>=0;i--) {
        
    }


    return 0;
}
