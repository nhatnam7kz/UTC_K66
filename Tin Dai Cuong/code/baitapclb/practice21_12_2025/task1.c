#include <stdio.h>
#include <string.h>

void ktrax (int n, int a[], int x) {
    int i;
    int found = 0;
    for (i=0;i<n;i++) {
        if (x == a[i]) {
            found++;
        } 
    }

    found != 0 ? printf("Co so %d trong day so",x) : printf("Ko co so %d trong day so",x);
}

void in3somax (int n, int a[]) {
    int i,j;
    int temp;
    if (n>=3) {
        for (i=0;i<n-1;i++) {
            for (j=i+1;j<n;j++) {
                if (a[j] > a[i]) {
                    temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
            }
        }
        printf("3 phan tu lon nhat cua day so: ");
        for (i=0;i<3;i++) {
            printf("%d ",a[i]);
        }
    } else {
        printf("n<3");
    }
}


double tinhS (int a[],int n) {
    double S=0;
    int i;
    for(i=0;i<n-1;i++) {
        S += (double) (a[i] + a[i+1]) / (a[i] - a[i+1]);
    }

    return S;
}

int main() {
    int n,x;
    printf("Nhap n: ");
    scanf("%d",&n);

    int a[n];
    int i;
    printf("Nhap day so: ");
    for (i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }

    printf("Nhap x: ");
    scanf("%d",&x);

    double result = tinhS(a,n);
    ktrax(n,a,x);
    printf("\n");
    in3somax(n,a);
    printf("\n");
    printf("S = %.3lf",result);



}