#include <stdio.h>

int main() {
    int i,n;
    double a[101];

    scanf("%d", &n);

    for(i=1;i<=n;i++){
       scanf("%lf",&a[i]); 
    }

    for(i=1;i<=n;i++){
       printf("%.2lf  ",a[i]); 
    }

    int ktra = 0;
    for(i = 1;i<n;i++) {
        if(a[i] < a[i+1]) {
            ktra = 1;
            break;
        }
    }

    ktra == 1 ? printf("day ko giam dan") : printf("day giam dan");
}