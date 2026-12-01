#include <stdio.h>
#include <math.h>
int main() {
    int i,n;
    printf("Nhap n: ");
    scanf("%d",&n);
    double a[n];

    printf("Nhap day so: ");

    for(i=0;i<n;i++) {
        scanf("%lf",&a[i]);
    }
    
    for (i = 0; i < n; i++) {
        printf("%.2lf ",a[i]);
    }

    double sum = 0;
    for (i=0;i<n;i++) {
        sum += (double) (pow(a[i],i+1)) / (i+1); 
    }

    sum = sqrt(2021 + sum);
    printf("\nS = %.2lf",sum);

    
}