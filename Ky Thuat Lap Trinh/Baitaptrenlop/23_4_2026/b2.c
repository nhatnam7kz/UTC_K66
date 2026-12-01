#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>


typedef struct 
{
    double x;
    double y;
} toado;

void readfile (int n, FILE *a, toado *b) {
    int i;
    for (i=0;i<n;i++) {
        fscanf(a,"%lf%lf",&b[i].x,&b[i].y);
    }
}

int count (int n,  toado *b) {
    int i,dem = 0;
    for (i=0;i<n;i++) {
        if (b[i].x < 0 && b[i].y >0) {
            dem++;
        }
    }

    return dem;
}

int check (int n, toado *b ) {
    int i,j, dem =0;
    for (i=0;i<n-1;i++) {
        for (j= i + 1;j <n ;j++) {
            if (b[i].x * b[j].x < 0) {
                dem++;
            }
        }
    }

    return dem;
}



int main() {
    FILE *a;
    a = fopen ("input_b2.txt","r");
    int i,n;
    fscanf(a,"%d",&n);
    toado *b;
    b = (toado *) malloc (n * sizeof (toado));

    readfile(n,a,b);
    printf("Co %d diem thuoc goc phan tu thu 2\n",count (n,b));
    printf("Co %d duong thang cat truc tung", check (n,b));

    fclose(a);



    return 0;
}
