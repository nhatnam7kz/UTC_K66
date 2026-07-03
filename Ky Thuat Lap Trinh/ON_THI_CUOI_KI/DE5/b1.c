#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    double x;
    double y;
} toado;

toado* docFile (int *n) {
    int i;
    char tentep[100];
    printf("Nhap ten tep: ");
    scanf("%s",tentep);

    FILE *f = fopen (tentep,"r");
    if (f == NULL) {
        printf("Loi mo file\n");
        return NULL;
    }
    fscanf(f,"%d",n);

    toado *a = (toado *) malloc (sizeof (toado) * *n);
    if (a==NULL) {
        printf("Loi cap phat dong");
        return NULL;
    }

    for (i=0;i<*n;i++) {
        fscanf(f,"%lf %lf",&a[i].x,&a[i].y);
    }

    fclose (f);
    return a;
}

double tongDis (int n, toado *a) {
    int i;
    double tong = 0;
    for (i=0;i<n;i++) {
        tong += fabs(a[i].y);
    }

    return tong;
}

void maxDis (int n, toado *a) {
    int i,j, check  =0,index1,index2;
    double max;

    if (n<2) {
        printf("Khong du diem de tao thanh doan thang\n");
        return ;
    }

    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++ ){
            double dis = sqrt( pow(a[i].x - a[j].x,2) + pow (a[i].y - a[j].y,2) );
            if (check == 0) {
                max = dis;
                index1 = i;
                index2 = j;
                check  =1;
                continue;
            }
            if (dis > max) {
                max = dis;
                index1 = i;
                index2 = j;
            }
        }
    }

    printf("Doan thang co do dai lon nhat la A%dA%d: %.2lf",index1,index2,max);
}

int main() {
    int n;
    toado *a = docFile(&n);
    if (a==NULL) {
        return 1;
    }
    printf("Tong khoang cach cac diem den truc hoanh: %.2lf\n",tongDis(n,a));
    maxDis(n,a);

    free(a);


    return 0;
}
