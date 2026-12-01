#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

void upper (char *ten) {
    strupr(ten);
}


int main() {
    char name[] = {"Hoang Nhat Nam"};    
    upper (name);
    printf("%s",name);

    return 0;
}
