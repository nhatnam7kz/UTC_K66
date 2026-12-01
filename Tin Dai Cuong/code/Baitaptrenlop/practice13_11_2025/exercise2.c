#include <stdio.h>

int main() {
    int np,nq;
    double p[1000],q[1000];
    int i;


    //nhap du lieu
    printf("Nhap da thuc P\n");
    printf("\tNhap bac cua da thuc: "); scanf("%d",&np);
    printf("\tNhap cac he so cua da thuc:\n");
    for (i=0;i<=np;i++) {
        printf("\t\tHe so thu %d: ",i);
        scanf("%lf",&p[i]);
    }
    
    
    printf("Nhap da thuc Q\n");
    printf("\tNhap bac cua da thuc: "); scanf("%d",&nq);
    printf("\tNhap cac he so cua da thuc:\n");
    for (i=0;i<=nq;i++) {
        printf("\t\tHe so thu %d: ",i);
        scanf("%lf",&q[i]);
    }

    // thuat toan
    double tong[1000];
    int kmax = (np > nq) ? np : nq;
    int kmin = (kmax == np) ? nq:np;

    for(i=0;i<=kmin;i++) {
        tong[i] = p[i] + q[i];
    }

    for(i=kmin + 1;i<=kmax;i++) {
        if(kmax == np) {
            tong[i] = p[i];
        }else {
            tong[i] = q[i];
        }
    }


    //in so lieu
    printf("Cac da thuc vua nhap\n");
    printf("\tDa thuc P:");
     for (i=0;i<=np;i++) {
        if (i==0) {
            if (p[i] > 0) {
                printf("%.2lf",p[i]);
            } else if (p[i] < 0) {
                printf("%.2lf",p[i]);
            } else {
                continue;
            }
        } else if (i==1) {
            if (p[i] > 0 ) {
                printf("+%.2lfx",p[i]);
            } else if (p[i] < 0) {
                printf("%.2lfx",p[i]);
            } else {
                continue;
            }
        } else  {
            if(p[i]>0) {
                printf("+%.2lfx^%d",p[i],i);
            } else if (p[i] < 0) {
                printf("%.2lfx^%d",p[i],i);
            } else {
                continue;
            }
        }
     }

        printf("\n");
        printf("\tDa thuc Q:");
     for (i=0;i<=nq;i++) {
        if (i==0) {
            if (q[i] > 0) {
                printf("%.2lf",q[i]);
            } else if (q[i] < 0) {
                printf("-%.2lf",q[i]);
            } else {
                continue;
            }
        } else if (i==1) {
            if (q[i] > 0 ) {
                printf("+%.2lfx",q[i]);
            } else if (q[i] < 0) {
                printf("%.2lfx",q[i]);
            } else {
                continue;
            }
        } else {
            if(q[i]>0) {
                printf("+%.2lfx^%d",q[i],i);
            } else if (q[i] < 0) {
                printf("%.2lfx^%d",q[i],i);
            } else {
                continue;
            }
        }

    }

    printf("\nDa thuc tong: ");
    for(i=0;i<=kmax;i++) {
        if (i==0) {
            if (tong[i]> 0) {
                printf("%.2lf",tong[i]);
            } else if (tong[i] < 0) {
                printf("-%.2lf",tong[i]);
            } else {
                continue;
            }
        } else if (i==1) {
            if (tong[i] > 0 ) {
                printf("+%.2lfx",tong[i]);
            } else if (tong[i] < 0) {
                printf("%.2lfx",tong[i]);
            } else {
                continue;
            }
        } else {
            if(tong[i] > 0) {
                printf("+%.2lfx^%d",tong[i],i);
            } else if (tong[i] < 0) {
                printf("%.2lfx^%d",tong[i],i);
            } else {
                continue;
            }
        }
    }

    return 0;


}