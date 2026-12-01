#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

void change (int *a) {
    for (int i = 0;i < 5;i++) {
        a[i] = 0;
    }
}

int main() {
    int a[5] = {8,7,5,4,3};
    change(a);
    for (int i = 0;i < 5;i++) {
        printf("%d ",a[i]);
    }


    return 0;
}
