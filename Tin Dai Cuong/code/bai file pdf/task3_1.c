#include <stdio.h>

int main() {
    printf("Nhap n: ");
    int n,i;
    scanf("%d",&n);
    int a[n];

    for(i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }

    for (int i = 0; i < n; i++) {
        printf("%d ",a[i]);
    }

    printf("\n");
    printf("3 phan tu lien tiep tao thanh 1 cap so cong la: \n");

    for (int i = 0; i < n-2; i++) {
        int a1 = 0,a2 =0 ,a3=0;
        a1 = a[i];
        a2 = a[i+1];
        a3 = a[i+2];

        if ((a1+a3) == 2*a2) {
            printf("%d %d %d\n",a1,a2,a3);
        }
    }
    


}