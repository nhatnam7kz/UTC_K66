#include <stdio.h>
#include <math.h>
int main() {
    float a[100];
    int i,n;
    float x0,P,Pdh;

    printf("nhap bac cua da thuc: ");
    scanf("%d",&n);

    for (i=0;i<=n;i++) {
        printf("nhap he so a[%d]: ",i);
        scanf("%f",&a[i]);
    }
    puts("cac he so cua da thuc la: ");

    for (i=0;i<=n;i++) {
        printf("%7.1f",a[i]);
    }

    printf("\n Nhap xo: ");
    scanf("%f",&x0);
    P=0;
    for (i=0;i<=n;i++) {
        P+=a[i] *pow(x0,i);
    }
    printf("\nP(%.1f)=%.3f",x0,P);
    Pdh = 0;
    for (i=1;i<=n;i++) {
        Pdh+=i*a[i]*pow(x0,i-1);
    }
    printf("\nP'(%.1f)=%.3f",x0,Pdh);
    

    

}