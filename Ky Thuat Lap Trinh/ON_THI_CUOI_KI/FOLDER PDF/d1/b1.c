#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

bool docFile (int *n, int *m, double **p, double **q) {
    printf("Nhap ten file can doc:" );
    char name[100];
    scanf("%s",name);
    FILE *f = fopen (name,"r");
    if (f==NULL) {
        printf("Khong mo duoc file\n");
        return false;
    }

    fscanf(f,"%d %d",n,m);

    *p = (double *) malloc (sizeof(double) * (*n+1));
    if (*p==NULL) {
        printf("Loi cap phat dong");
        return false;
    }
    *q = (double *) malloc (sizeof(double) * (*m+1));
    if (*q==NULL) {
        printf("Loi cap phat dong");
        return false;
    }

    int i;
    for (i=0;i <= *n;i++) {
        fscanf(f,"%lf",&(*p)[i]);
        printf("%.2lf ", (*p)[i]);
    }

    printf("\n");

    for (i=0;i <= *m;i++) {
        fscanf(f,"%lf",&(*q)[i]);
        printf("%.2lf ",(*q)[i]);
    }

    fclose(f);
    return true;
}


double tinhS (int n, int m, double *p, double *q) {
    double d1,d2;
    printf("Nhap d1,d2");
    scanf("%lf %lf",&d1,&d2);

    double pd1 = 0, qd2 = 0;
    int i;
    for (i=0;i <= n;i++) {
        pd1 += p[i] * pow (d1,i);
    }

    for (i=0;i <= m;i++) {
        qd2 += q[i] * pow(d2,i);
    }

    return pd1/qd2;
}

void tinhHeso (int n, int m, double *p, double *q) {
    int i;
    int max = (n>m) ? n : m;
    double heso[max+1];
    for (i=0;i <= max;i++) {
        if (i > n) heso[i] = 0 - q[i];
        else if (i > m) heso[i] = p[i] - 0;
        else heso[i] = p[i] - q[i];
    }

    for (i=0;i <= max;i++) {
        printf("Bac: %d: %.2lf\n",i,heso[i]);
    }
}




int main() {
    int n,m;
    double *p, *q;
    if (!docFile(&n,&m,&p,&q)) {
        return 1;
    }
    printf("S = %.2lf",tinhS(n,m,p,q));
    tinhHeso(n,m,p,q);

    free(q); free(p);


    return 0;
}
