#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>


int max (int *a,int n) {
    int i,j;
    for (i=0;i<4-1;i++) {
        for (j=i+1;j<4;j++) {
            if (a[i] > a[j]) {
                int temp;
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    
    return a[n];
    
}

int main() {
    int a[] = {3,8,100,2};
    int n;
    scanf("%d",&n);
    int max_n = max(a,n-1);
    printf("%d",max_n);


    return 0;
}
