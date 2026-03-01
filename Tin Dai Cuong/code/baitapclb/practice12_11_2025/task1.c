#include <stdio.h>
#include <math.h>
int main() {
    int i,n;
    printf("Nhap n: ");
    scanf("%d",&n);
    int a[n];
    printf("Nhap day so: ");
    
    for(i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }

    for(i=0;i<n;i++) {
        printf("%d ",a[i]);
    }

    printf("\nNhap x: ");
    double x;
    scanf("%lf",&x);

    int index;
    int found=0;
    double sum=0;
    for(i=0;i<n;i++) {
        sum+= (double) (a[i]*a[i]) / ( x+i );

        if (a[i] % 3 == 2) {
            index = i;
            found++;
        }
    }

    sum = sqrt(sum+sin(x));
    printf("S=%.4lf\n",sum);

    int max;
    if (found != 0) {
    max = a[index];
    for(i=0;i<n;i++) {
        if (a[i] % 3 == 2) {
            if (a[i] > max) {
                max = a[i];
            }
        }
    }
}

    found !=0 ? printf("Gia tri lon nhat chia 3 du 2 la: %d",max) : printf("Ko co so nao chia 3 du 2");

    

}