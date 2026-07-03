#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>

double* docFile (int *n) {
    int i;
    FILE *f = fopen ("dathuc.txt","r");
    if (f == NULL) {
        printf("Ko mo duoc file dathuc.txt\n");
        return NULL;
    }

    fscanf(f,"%d",n);
    double *a = (double *) malloc (sizeof (double) * ( (*n) + 1 ) );
    if (a == NULL) {
        printf("Loi cap phat dong");
        return NULL;
    }
    for (i = 0;i <= *n;i++) {
        fscanf(f,"%lf",&a[i]);
    }

    fclose (f);
    return a;
}

double tinhGiatri (int n, double *p,int num) {
    int i;
    double tong = 0;
    for (i=0;i<=n;i++) {
        tong += p[i] * pow (num,i);
    }

    return tong;
}

double daoHam (int n, double *p,int num) {
    int i;
    double pdh[n];
    for (i=0;i<n-1;i++) {
        pdh[i] = p[i+1] * (i+1);
    }

    double giatri = tinhGiatri(n-1,pdh,num);
    return giatri;
}

double congHaidathuc (int n, int m, double *p, double *q, int x) {
    int i;
    int max = (n>m) ? n:m;
    double dathuctong[max+1];
    for (i=0;i<=max;i++) {
        if (i>n) dathuctong[i] = q[i];
        else if (i>m) dathuctong[i] = p[i];
        else dathuctong[i] = p[i] + q[i]; 
    }

    for (i=0;i<=max;i++) {
        if (i==0) printf("%.2lf ",dathuctong[i]);
        else {
            if (dathuctong[i] > 0) printf("+ %.2lf*x^%d ",dathuctong[i],i);
            else printf("- %.2lf*x^%d ",-dathuctong[i],i);
        }
    }

    return tinhGiatri(max,dathuctong,x);

}


int main () {
    double *p;
    int n;
    p = docFile(&n);
    if (p == NULL) {
        return 1;
    }
    printf("P(5) = %.2lf\n",tinhGiatri(n,p,5));
    
    printf("Nhap bac Q: ");
    int m; scanf("%d",&m);
    double *q = (double*) malloc (sizeof (double) * (m+1));
    if (q== NULL) {
        printf("Loi cap phat dong");
        return 1;
    }
    printf("Nhap he so da thuc cua Q\n");
    int i;
    for (i=0;i<=m;i++) {
        printf("Nhap he so %d: ",i);
        scanf("%lf",&q[i]);
    }
    printf("P(3) + Q(3) = %.2lf\n",congHaidathuc(n,m,p,q,3));

    printf("Pdh(3) = %.2lf",daoHam(n,p,3));

    free(p);
    free(q);
}