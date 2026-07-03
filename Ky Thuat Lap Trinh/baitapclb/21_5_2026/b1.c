#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

double tinhPx0 (double *p, int n,double x0) {
    int i; double tong = 0;
    for (i = 0; i  <= n; i++) {
        tong += p[i] * pow(x0, i);
    }

    return tong;
}

void Pdh (double *p, int n) {
    int i;
    double temp[n];
    for (i = 1; i <= n; i++) {
        temp[i-1] = p[i] * i;
    }

    for (i = 0; i < n; i++) {
        printf("%.3lf ", temp[i]);
    }
    printf("\n");
}


void hesomax (double *p, int n) {
    int i;
    double max = fabs(p[0]);
    int index  = 0;

    for (i = 0 ;i <= n;i++) {
        if (max < fabs(p[i])) {
            max = fabs(p[i]);
            index = i;
        }
    }

    printf("He so co gia tri tuyet doi lon nhat: %.2lf, tai bac %d",max,index);
}



int main() {
    FILE *f = fopen("dathuc.txt","r");
    if (f== NULL) {
        printf("Khong mo duoc file\n");
        return 1;
    }
    double *p;
    int n,i;
    fscanf(f,"%d",&n);
    p = (double *) malloc (sizeof(double) * (n+1));
    
    for (i = 0; i <= n;i++) {
        fscanf(f,"%lf",&p[i]);
    }
    printf("Nhap x0: ");
    double x0;
    scanf("%lf",&x0);
    printf("P(x0): %.2lf\n",tinhPx0(p,n,x0));
    Pdh(p,n);
    hesomax(p,n);
    fclose (f);
    free(p);


    



    return 0;
}
