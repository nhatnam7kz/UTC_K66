#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int i;
    FILE *f = fopen("input2.txt","r");
    int num;
    int tong_am = 0, tong_duong = 0, dem0 = 0;
    while (fscanf (f,"%d",&num) != EOF) {
        if (num == 0) dem0++;
        else if (num > 0) tong_duong++;
        else if (num <0) tong_am++;
    }
    fclose(f);
    printf("tong 0: %d, tong duong: %d, tong am: %d",dem0,tong_duong,tong_am);


    return 0;
}
