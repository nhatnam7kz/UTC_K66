#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct
{
    char tenmon[10];
    double diem;
} mon;


void nhap (int n, mon a[]) {
    int i;
    for (i=0;i<n;i++) {
        printf("Ten mon: ");
        fgets(a[i].tenmon, sizeof (a[i].tenmon),stdin);
        a[i].tenmon[strcspn(a[i].tenmon, "\n")] = 0;

        printf("Diem: ");
        scanf("%lf",&a[i].diem);
        getchar();
    }
}

double tb (int n, mon a[n]) {
    int i; 
    double tong = 0;
    for (i=0;i<n;i++) {
        tong += a[i].diem;
    }

    return tong/n;
}

double find_max (int n, mon a[]) {
    int i;
    double max = a[0].diem;
    for (i=0;i<n;i++) {
        if (a[i].diem > max) {
            max = a[i].diem;
        }
    }

    return max;
}

int main() {
    int n;
    scanf("%d",&n);
    getchar();
    mon a[n];
    nhap(n,a);
    printf("%lf",tb(n,a));
    printf("\n%lf",find_max(n,a));


    return 0;
}
