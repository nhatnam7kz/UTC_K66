#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d",&n);
    int i,a[n];
    for (i=0;i<n;i++) {
        scanf("%d",&a[i]);
    }
    FILE *f = fopen ("numbers.txt","w");
    if (f == NULL) {
        printf("Khong mo duoc file");
        return 1;
    }
    for (i=0;i<n;i++) {
        fprintf(f,"%d ",a[i]);
    }
    fclose (f);

    FILE *f2 = fopen("numbers.txt","r");
    if (f2 == NULL) {
        printf("Khong mo duoc file");
        return 1;
    }

    int num,min,max,check = 0, tong = 0;
    while (fscanf(f2,"%d",&num) != EOF) {
        if (check == 0 ) {
            min = num;
            max = num;
            check = 1;
        }
        if (max < num) max = num;
        if (min > num) min = num;
        tong += num;
    }
    printf("Max: %d, min: %d, tong: %d",max,min,tong);
    fclose(f2);


    return 0;
}
