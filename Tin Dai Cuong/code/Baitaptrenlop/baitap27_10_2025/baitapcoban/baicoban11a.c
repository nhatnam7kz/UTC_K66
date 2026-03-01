#include <stdio.h>

int main() {
    int h,i,j,k;
    scanf("%d",&h);

    for (i = 1;i<=h;i++) {
        for (j=1;j<=h-i;j++) {
            printf(" ");
        }
        for (k=1;k<=2*i-1;k++) {
            printf("*");
        }
        for (j=1;j<=h-i;j++) {
            printf(" ");
            
        }
        printf("\n");
    }
}