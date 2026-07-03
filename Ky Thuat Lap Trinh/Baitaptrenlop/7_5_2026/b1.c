#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>






int main() {
    int n;
    scanf("%d",&n);
    FILE *f = fopen ("numbers.txt","w");
    int a[n];
    int i;
    for (i=0;i<n;i++) {
        scanf("%d",&a[i]);
        fprintf(f,"%d ",a[i]);
    }

    int tong = 0, max ,min;
    int check = 0;
    
    fclose(f);
    FILE *f1 = fopen("numbers.txt","r");
    for (i =0;i<n;i++) {
        int temp; fscanf(f1,"%d",&temp);
        if (check == 0) {
            max = temp;
            min = temp;
            check = 1;

        }

        if (temp > max) max = temp;
        if (temp < min) min = temp;
        tong += temp;
    }
    fclose(f1);


    printf("Tong: %d, Max: %d, Min: %d",tong,max,min);



    return 0;
}
