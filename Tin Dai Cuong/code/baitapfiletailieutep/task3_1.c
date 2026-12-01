#include <stdio.h>
#include <math.h>

double max(int n , double a[]) {
    int i;
    double max = a[0]/1;
    for (i=0;i<n;i++) {
        if (a[i]/(i+1) > max) {
            max = a[i] / (i+1);
        }
    }

    return max;
}

double tong(int n, double a[]) {
    int i;
    int found = 0;
    double tong =0;

    for (i=0;i<n;i++) {
        if (a[i] > 0) {
            found = 1;
            tong += a[i];
        }
    }

    if (found == 0) {
        return 0;
    } else {
        return tong;
    }
}

void trituyetdoi(double a[],int n, double x) {
    int i;
    int found = 0;
    for (i=0;i<n;i++) {
        if (fabs(a[i])>x) {
            printf("|%.2lf| ",a[i]);
            found = 1;
        }
    }

    if (found == 0) {
        printf("Ko co gia tri tuyet doi nao > %.2lf",x);
    }

}





int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    int i;
    double a[n];

    printf("Nhap day so thuc: ");
    for (i=0;i<n;i++) {
        scanf("%lf",&a[i]);
    }

    printf("Day so vua nhap: ");
    for (i=0;i<n;i++) {
        printf("%.2lf ",a[i]);
    }
    printf("\n");

    printf("Gia tri lon nhat cua a[i]/i = %.2lf\n",max(n,a));

    if (tong(n,a)) {
        printf("Tong cac phan tu duong cua day so: %.2lf\n",tong(n,a));
    } else {
        printf("Ko co phan tu duong trong day so\n");
    }

    printf("Nhap x: ");
    double x;
    scanf("%lf",&x);

    trituyetdoi(a,n,x);

}