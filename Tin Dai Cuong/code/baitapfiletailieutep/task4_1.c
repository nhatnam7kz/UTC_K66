#include <stdio.h>
#include <math.h>

void nhapheso(int n, double hamso[]) {
    int i;
    for (i=0;i<n;i++) {
        scanf("%lf",&hamso[i]);
    }
}


double tinhx (int n, double hamso[],double x) {
    int i;
    double tong=0;
    for (i=0;i<n;i++) {
        if (i!=0) {
            tong += hamso[i] * pow(x,i);
        } else {
            tong += hamso[i];
        }
    }

    return tong;
}

void inheso(int nP,int nQ, double P[], double Q[]) {
    printf("He so cua da thuc hieu: ");
    int i;
    int nmax;
    if (nP>nQ) {
        nmax = nP;
    } else if (nP<nQ) {
        nmax = nQ;
    } else if (nP==nQ) {
        nmax = nP;
    }

    double H[nmax];
    for (i=0;i<nmax;i++) {
        if (i<nP && i<nQ) {
            H[i] = P[i] - Q[i];
        } else if (i>=nQ) {
            H[i] = P[i];
        } else if (i>=nP) {
            H[i] = -Q[i];
        }
    } 

    for (i=0;i<nmax;i++) {
        if (H[i] != 0) {
            printf("%.2lf",H[i]);
        }
    }
}


int main() {
    int nP;
    printf("Nhap bac cua P(x): ");
    scanf("%d",&nP);
    nP = nP+1;
    printf("Nhap he so P (0 -> bac %d): ",nP-1);
    double P[nP];
    
    nhapheso(nP,P);

    int i;
    double Pdh[nP];
    for (i=0;i<nP;i++) {
        Pdh[i] = 0;
        Pdh[i] = P[i];
    }

    for (i=0;i<nP-1;i++) {
        Pdh[i] = Pdh[i+1]*(i+1);
    }

    printf("Nhap x: ");
    double x;
    scanf("%lf",&x);

    double Px = tinhx(nP,P,x);
    double Pdhx = tinhx(nP-1,Pdh,x);

    double S = sqrt(2021+Px+Pdhx);
    printf("S = %.3lf\n",S);

    printf("Nhap bac cua Q(x): ");
    int nQ;
    scanf("%d",&nQ);
    nQ = nQ+1;
    printf("Nhap he so Q (0 -> bac %d)",nQ-1);
    double Q[nQ];
    nhapheso(nQ,Q);

    printf("\n");
    inheso (nP,nQ,P,Q);

    return 0;




}