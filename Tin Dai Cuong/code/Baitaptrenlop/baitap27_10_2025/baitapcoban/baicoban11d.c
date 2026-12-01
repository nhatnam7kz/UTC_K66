#include <stdio.h>

int main () {
    int h,i,j,k;
    scanf("%d",&h);

    for(i=1;i<=h;i++) {
        if (i==1) {
            printf("*");
        }else if (i==h) {
            
            for(k=1;k<=i;k++) {
                printf("*");
            }
        }else {
            printf("*");
            for (j=1;j<=i-2;j++) {
                printf(" ");
            }
            printf("*");
        }
    printf("\n");

    }
}