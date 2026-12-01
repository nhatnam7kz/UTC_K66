#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    double x;
    double y;
    char mau;
} diem;

double khoangcach (double x1, double y1) {
    double dis = sqrt( x1 * x1 + y1 * y1 );
    return dis;
}


int main() {
    FILE *a;
    a = fopen ("output_b2.txt","w");
    int n;
    printf("So diem can nhap: ");
    scanf("%d",&n);

    diem *b;
    b = (diem *) malloc (n * sizeof (diem));

    int i,j;
    for (i=0;i<n;i++) {
        printf("nhap toa do x,y va mau cua a%d: ",i+1);
        scanf("%lf %lf %c",&b[i].x,&b[i].y,&b[i].mau);
        if (b[i].mau >= 'a' && b[i].mau <= 'z') {
            b[i].mau = b[i].mau - 32;
        }
    }

    double max = khoangcach(b[0].x,b[0].y);
    for (i=0;i<n;i++) {
        if (max < khoangcach(b[i].x,b[i].y)) {
            max = khoangcach(b[i].x,b[i].y);
        } 
    }

    for (i=0;i<n;i++) {
        if (max == khoangcach(b[i].x,b[i].y)) {
            printf("Diem a%d (%.1lf, %.1lf) mau %c xa goc toa do nhat",i+1,b[i].x,b[i].y, b[i].mau);
            fprintf(a,"Diem a%d (%.1lf, %.1lf) xa goc toa do nhat",i+1,b[i].x,b[i].y, b[i].mau);
        } 
    }

    fclose(a);




    return 0;
}
