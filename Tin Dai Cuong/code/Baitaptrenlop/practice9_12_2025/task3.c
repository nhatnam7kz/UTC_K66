#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    double a[n];
    int i;
    printf("Nhap day so: ");
    for(i=0;i<n;i++) {
        scanf("%lf",&a[i]);
    }

    for(i=0;i<n;i++) {
        printf("%.2lf ",a[i]);
    }


    int j;
    double sum = 0;
    for(i=0;i<n;i++) {
        double sum_Factorial = 1;
        
        for (j=1;j<=i+1;j++) {
            sum_Factorial *= j;
        }

        sum += (double) ( pow(-1,i+1) * ((i+1)-1+a[i]) ) / sum_Factorial;
    }

    sum +=2025;
    printf("F = %lf",sum);
}