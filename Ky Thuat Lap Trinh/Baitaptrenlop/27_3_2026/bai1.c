#include <stdio.h>
#include <math.h>
#include <string.h>

int main() {
    int n;
    scanf("%d",&n);
    FILE *a1;
    a1= fopen ("number.txt","r");

    if (a1 == NULL) {
        printf("ko the mo file");
        return 1;
    }
    int i,tong = 0;
    int so;
    while (fscanf(a1,"%d",&so) != EOF) {
        tong += so;
    }

    printf("Tong: %d ",tong);
    fclose(a1);


    return 0;
}
