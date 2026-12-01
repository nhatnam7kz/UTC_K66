#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>


void in (int n, double *q) {
    int i;
    for (i=0;i<=n;i++) {
        printf("He so bac %d: %.2lf",i,q[i]);
    }
}

bool docFile (int *n,int *m,double **p, double **q) {
    char tenfile[50];
    scanf("%s",tenfile);
    FILE *f = fopen(tenfile,"r");
    if (f==NULL) {
        printf("Loi doc FILE\n");
        return false;
    }

    fscanf(f,"%d %d",n,m);

    *p = (double*) malloc (sizeof (double) * (*n+1));
    if (*p==NULL) {
        printf("Loi cap phat dong\n");
        return false;
    }
    *q = (double*) malloc (sizeof(double) * (*m+1));
    if (*q==NULL) {
        printf("Loi cap phat dong\n");
        return false;
    }

    int i;
    for (i=0;i <= *n;i++) {
        fscanf(f,"%lf",&(*p)[i]);
        printf("%.2lf ",(*p)[i]);   
    }
    for (i =0;i <= *m;i++) {
        fscanf(f,"%lf",&(*q)[i]);
        printf("%.2lf",(*q)[i]);
    }


    fclose(f);
    return true;

}

void tinhS (int n, int m, double *p, double *q) {
    double d1,d2;
    printf("Nhap d1,d2: ");
    scanf("%lf %lf",&d1,&d2);

    double pd1 = 0,qd2 = 0;
    int i;
    for (i=0;i <= n;i++) {
        pd1 += p[i] * pow(d1,i);
    }

    for (i=0;i <= m;i++) {
        qd2 += q[i] * pow(d2,i);
    }

    if (pd1 - qd2 < 0) {
        printf("Loi tinh S");
        return;
    }

    double S = sqrt(pd1-qd2) - 2013;
    printf("S = %lf\n",S);
}

void tinhHs (int n, int m, double *p , double *q) {
    int max = (n>m) ? n : m;
    int i;
    double heso[max+1];
    for (i=0;i <= max;i++) {
        if (i > n) heso[i] = 0 - q[i];
        else if (i > m) heso[i] = p[i] - 0;
        else heso[i] = p[i] - q[i];
    }
    in(max,heso);
}

int main () {
    double *p,*q;
    int n,m;
    if (!docFile(&n,&m,&p,&q)) {
        return 1;
    }

    tinhS(n,m,p,q);
    tinhHs(n,m,p,q);

    free(p);
    free(q);
}


