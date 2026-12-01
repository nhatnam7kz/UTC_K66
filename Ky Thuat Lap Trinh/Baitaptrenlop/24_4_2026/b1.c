#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>




int main() {
    FILE *a = fopen("input.txt","r");
    int n;
    fscanf(a,"%d", &n);
    int i, tong = 0;
    for (i=0;i<n;i++) {
        int tin;
        fscanf(a,"%d",&tin);
        tong += tin;
    }
    FILE *b = fopen ("output.txt", "w");
    printf("%d",tong);
    fprintf(b,"%d",tong);

    fclose (a);


    return 0;
}
