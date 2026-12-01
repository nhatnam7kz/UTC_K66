#include <stdio.h>

int main() {
    int i =1;
    int n = 1;

   do {
    printf("%d * %d = %d\n",i,n,i*n);
     if (i == 9 && n == 9) {
        break;
    }
    n++;
    if (n > 9) {
        n = 1;
        i++;
    }
   } while (1);
   
}