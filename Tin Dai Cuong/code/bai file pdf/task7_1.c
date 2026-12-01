#include <stdio.h>
#include <math.h>

double caculate (int n, double Px[], double t) {
    int i;
    double Pt = 0;
    for(i=0;i<n+1;i++) {
        if (i==0) {
            Pt += Px[i];
        } else {
            Pt += Px[i] * pow(t,i);
        }
    }

    return Pt;
}

int main() {
    int n;
    printf("Nhap bac cua da thuc: ");
    scanf("%d",&n);
    int i = 0;
    double Px[n+1];
    for(i=0;i<n+1;i++) {
        if (i==0) {
            printf("Nhap he so tu do: ");
            scanf("%lf",&Px[i]);
        } else {
            printf("Nhap he so bac %d: ",i);
            scanf("%lf",&Px[i]);
        }
    }

    printf("He so cua da thuc (tang dan): ");
    for(i=0;i<n+1;i++) {
        printf("%.2lf ",Px[i]);
    }

    printf("\nNhap t: ");
    double t;
    scanf("%lf",&t);

    double result = caculate(n,Px,t) + caculate(n,Px,-t);
    printf("P(t) + P(-t) = %.2lf\n",result);

    printf("Nhap z: ");
    double z;
    scanf("%lf",&z);

    double Pdh[n+1];
    for (i=0;i<n+1;i++) {
        Pdh[i] = Px[i];
    }

    for (i=1;i<n+1;i++) {
        Pdh[i-1] = Pdh[i] * i;
    }
    n = n-1;
    double result2 = caculate(n,Pdh,z);

    result2 == 0 ? printf("Pdh thoa man") : printf("Pdh ko tm");



    return 0;





}