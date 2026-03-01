#include <stdio.h>
#include <math.h>
void nhapheso (int n, double dathuc[]) {
    int i;
    for (i=0;i<n;i++) {
        scanf("%lf",&dathuc[i]);
    }
}

double tinh (int n,double dathuc[],double x) {
    int i;
    double tong = 0;
    for (i=0;i<n;i++) {
        if (i==0) {
            tong += dathuc[i];
        } else {
            tong += dathuc[i]*pow(x,i);
        }
    }

    return tong;
}

void hieu (int n,double px[],double qx[]) {
    int i;
    double hieu[n];
    for (i=0;i<n;i++) {
        hieu[i] = 0;
    }
    for (i=0;i<n;i++) {
        hieu[i]=px[i]-qx[i];
    }
    printf("He so cua hieu: ");
    for (i=0;i<n;i++) {
        printf("%.2lf ",hieu[i]);
    }
}




int main() {
    int pn;
    printf("Nhap bac cua P(x): ");
    scanf("%d",&pn);
    pn = pn+1;
    double Px[pn];
    printf("Nhap he so cua P(x) (Tu bac 0 den bac %d): ",pn);
    nhapheso(pn,Px);

    double Pdhx[pn-1];
    int i;
    for (i=0;i<pn-1;i++) {
        Pdhx[i] = Px[i+1] * (i+1);
    }
    printf("Nhap x: ");
    double x;
    scanf("%lf",&x);
    double P = tinh(pn,Px,x);
    double Pdh = tinh(pn-1,Pdhx,x);

    double S = sqrt(2021 + P + Pdh);
    printf("S = %.2lf\n",S);
    double Qx[pn];
    printf("Nhap he so cua Q(x) (Tu bac 0 den bac %d): ",pn);
    nhapheso (pn,Qx);
    hieu(pn,Px,Qx);


    

    
    
}