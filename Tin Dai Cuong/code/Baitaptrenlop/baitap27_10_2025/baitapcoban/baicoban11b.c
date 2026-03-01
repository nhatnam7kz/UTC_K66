#include <stdio.h>

int main() {
    int h,i,j,k,l;
    scanf("%d",&h);

    for(i = 1; i <= h; i++) {
        
        for(j = 1; j <= h - i; j++){
            printf(" ");
        }
        
        if (i==1) {
            printf("*");
        } else if (i == h) {
             for (k=1;k<=2*i-1;k++) {
            printf("*");
            }
        } else {
            printf("*");
            for (l=1;l <= 2*i-3;l++) {
            printf(" "); }
            printf("*");
        }

        printf("\n");
    }
    
    return 0; 
}