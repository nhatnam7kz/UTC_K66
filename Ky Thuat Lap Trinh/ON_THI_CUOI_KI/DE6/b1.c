// start 4:34
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>



bool docFile (int *n, int *m, double **P, double **Q) {
    char tenFile[100];
    printf("Nhap ten tep can doc: ");
    scanf("%s",tenFile);

    FILE *f = fopen (tenFile,"r");
    if (f==NULL) {
        printf("Loi doc file\n");
        return false;
    }

    fscanf(f,"%d %d",n,m);
    *P = (double*) malloc (sizeof (double) * (*n+1));
    if (P==NULL) {
        printf("Loi cap phat dong\n");
        return false;
    }
    *Q = (double*) malloc (sizeof(double) * (*m+1));
    if (Q==NULL) {
        printf("Loi cap phat dong\n");
        return false;
    }

    int i;
    for (i=0;i<=*n;i++) {
        fscanf(f," %lf",&(*P)[i]);
    }
    for (i=0;i<=*m;i++) {
        fscanf(f," %lf",&(*Q)[i]);
    }

    fclose(f);
    return true;
}

void inDathuc (int x, double *A) {
    int i;
    for (i=0;i<=x;i++) {
        
        printf("Bac %d: %.2lf\n",i,A[i]);
    }
}

double tinhS (int n, int m, double *P, double *Q) {
    int i;
    double d1,d2,pd1 = 0,qd2= 0;
    printf("Nhap d1, d2: ");
    scanf("%lf %lf",&d1,&d2);
    for (i=0;i<=n;i++) {
        pd1 += P[i] * pow (d1,i);
    }
    for (i=0;i<=m;i++) {
        qd2+= Q[i] * pow (d2,i);
    }

    
    return (double) sqrt (pd1-qd2) - 2013;
}

void heSohieu (int n, int m, double *P, double *Q) {
    int i,max;
    max = (n>m) ? n : m;
    double hieu[max+1];
    
    for (i=0;i<=max;i++){
        if (i > n) hieu[i] = 0 - Q[i];
        else if (i>m) hieu[i] = P[i] - 0;
        else hieu[i] = P[i] - Q[i];
    }

    printf("P(x) - Q(x)\n");
    inDathuc(max,hieu);
}





int main() {
    int n,m;
    double *P,*Q;
    if (!docFile(&n,&m,&P,&Q)) {
        return 1;
    }
    printf("P(x)\n");
    inDathuc(n,P);

    printf("Q(x)\n");
    inDathuc(m,Q);

    printf("S = %.2lf\n",tinhS(n,m,P,Q));

    heSohieu(n,m,P,Q);

    return 0;
}
