#include <stdio.h>

int main() {
    int i;
    int a[5];

    for (i=0;i<5;i++) {
        scanf("%d",&a[i]);
        printf("%d\n",a[i]);
    }
    int tong = 0;
    for(i=0;i<5;i++) {
        tong = tong +a[i];
    }

    printf("%d",tong);

    return 0;

}