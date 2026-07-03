#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <string.h>

typedef struct 
{
    char name[100];
    char msv[100];
    double gpa;
    int dat;

}sinhvien;

void nhap (int n, sinhvien b[]) {
   int i;
   for (i=0;i<n;i++) {
        printf("Nhap ten: ");
        getchar();
        fgets(b[i].name, sizeof(b[i].name),stdin);
        b[i].name[strlen(b[i].name) - 1] = 0;

        printf("MSV: ");
        fgets(b[i].msv, sizeof(b[i].msv),stdin);
        b[i].msv[strlen(b[i].msv) - 1] = 0;

        printf("GPA: ");
        scanf("%lf",&b[i].gpa);

        printf("Dat hay Khong: ");
        scanf("%d",&b[i].dat);
        printf("\n");

   }
    
}

void print (int n, sinhvien b[]) {
    int i;
    for (i=0;i<n;i++) {
        printf("%s - %s - %.2lf - ",b[i].name, b[i].msv,b[i].gpa);
        if (b[i].dat) {
            printf("Dat\n");
        } else {
            printf("Ko dat\n");
        }
    }    
}


int main() {
    int n;
    scanf("%d",&n);
    sinhvien a[n];

    nhap(n,a);
    print(n,a);

    return 0;
}
