#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char ten[30];
    int tuoi;
    float diem;
} sinhvien;

void scan (sinhvien *a) {
    fgets(a->ten, sizeof (a->ten),stdin);
    a->ten[strlen(a->ten)- 1] = 0;
    scanf("%d",&a->tuoi);
    getchar();
    scanf("%f",&a->diem);
    getchar();
}

void print (sinhvien  a) {
    printf("%s - %d tuoi - %.2lf diem\n",a.ten,a.tuoi,a.diem);
}



int main() {
    int n,i;
    scanf("%d",&n);
    getchar();
    sinhvien a[n];
    for (i=0;i<n;i++) {
        scan(&a[i]);
    }

    for (i=0;i<n;i++) {
        print(a[i]);
    }


    return 0;
}
