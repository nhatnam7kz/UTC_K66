#include <stdio.h>

int main() {

    int i,n,j;
    double a[101];
    
    scanf("%d",&n);

    for(i=1;i<=n;i++) {
        scanf("%lf",&a[i]);
    }

    for(i=1;i<=n;i++) {
        printf("%.2lf ",a[i]);
    }
    printf("\n");
    
    
    double max,t;
    for(i=1;i<n;i++) {
        for(j=i+1;j<=n;j++) {
            if(a[j]>a[i]) {
                t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }


    for(i=1;i<=3;i++) {
        printf("%.2lf ",a[i]);
    }
}