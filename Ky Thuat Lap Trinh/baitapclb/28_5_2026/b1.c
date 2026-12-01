#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    double x;
    double y;
} toado;

void docFile (int n, FILE *f, toado *a) {
    int i;
    for (i=0;i<n;i++) {
        fscanf(f,"%lf %lf",&a[i].x,&a[i].y);
    }
}

double TBC (int n, toado *a) {
    int i,dem = 0;
    double tong = 0;
    for (i=0;i<n;i++) {
        tong += fabs(a[i].y);
        dem++;
    }

    return (double) tong / dem;
}

void maxgocO (int n, toado *a, FILE *f) {
    int i,found = 0;
    double max;

    for (i=0;i<n;i++) {
        double dis = sqrt(a[i].x * a[i].x + a[i].y * a[i].y);
        if (found == 0) {
            max = dis;
            found = 1;
            continue;
        }
        if (max < dis) max = dis; 
    }

    fprintf(f,"Danh sach cac diem co do dai lon nhat tinh tu goc\n");
    for (i=0;i<n;i++) {
        double dis = sqrt(a[i].x * a[i].x + a[i].y * a[i].y);
       
        if (max == dis) {
            fprintf(f,"A%d(%.2lf, %.2lf) ",i,a[i].x,a[i].y);
        }
    }

}


void findMax (int n, toado *a) {
    int i,j,found = 0;
    double max;
    for (i =0 ;i <n-1;i++) {
        for (j= i + 1; j < n;j++) {
            double dis = sqrt( (a[i].x - a[j].x) * (a[i].x - a[j].x) + (a[i].y - a[j].y) * (a[i].y - a[j].y)  );
            if (found == 0) {
                max = dis;
                found = 1;
                continue;
            }
            if (dis > max) max = dis;
        }
    }

    printf("Duong thang dai nhat\n");
    for (i =0 ;i <n-1;i++) {
        for (j= i + 1; j < n;j++) {
            double dis = sqrt( (a[i].x - a[j].x) * (a[i].x - a[j].x) + (a[i].y - a[j].y) * (a[i].y - a[j].y)  );
            
            if (dis ==max) {
                printf("A%dA%d: %.2lf\n",i,j,dis);
            }
        }
    }

}

int main() {
    FILE *f = fopen ("diem2d.txt","r");
    if (f == NULL) {    
        printf("Ko mo duoc file");
        return 1;
    }
    int n;
    fscanf(f,"%d", &n);
    toado *a = (toado *) malloc (sizeof (toado) * n);
    if (a == NULL) {
        printf("Ko cap phat dong");
        return 1;
    }

    docFile(n,f,a);
    int i;
    for (i=0;i<n;i++) {
        printf("A%d %.2lf, %.2lf\n",i+1,a[i].x,a[i].y);
    }
    fclose(f);
    printf("TBC do day tu truc hoanh den cac diem: %.2lf\n",TBC(n,a));
    findMax(n,a);
    FILE *f1 = fopen("output2d.txt","w");
    maxgocO(n,a,f);
    free(a);





    return 0;
}
