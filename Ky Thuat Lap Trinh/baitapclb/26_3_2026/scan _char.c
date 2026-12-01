#include <stdio.h>
#include <math.h>
#include <string.h>

void print(char *ptr) {
    int i;
    
    for (i=0;i<strlen(ptr);i++) {
        printf("%c\n",ptr[i]);
    }
}


int main() {

    char p[] = "SFIT";
    print(p);


    return 0;
}
