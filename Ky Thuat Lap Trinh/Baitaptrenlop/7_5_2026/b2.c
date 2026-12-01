#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    FILE *f =fopen("input.txt","r");
    int i;
    int temp;
    int dem = 0;
    while (fscanf(f,"%d",&temp) != EOF ) {
        dem++;
    }
    rewind(f);

    int a[dem];
    for (i=0;i<dem;i++) {
        fscanf(f,"%d",&a[i]);
    }

    int dem0=0,dem_am = 0, dem_duong = 0;
    for (i=0;i<dem;i++) {
        if (a[i] == 0) {
            dem0++;
        } else if (a[i] > 0) {
            dem_duong++;
        } else {
            dem_am++;
        }
    }

    printf("So duong: %d, so am: %d, bang 0: %d",dem_duong,dem_am,dem0);





    return 0;
}
