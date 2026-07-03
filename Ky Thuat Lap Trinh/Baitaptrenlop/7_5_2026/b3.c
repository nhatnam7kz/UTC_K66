#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    int i;
    FILE *f = fopen("input2.txt","r");
    char temp[1000];
    while ( fgets((temp),sizeof(temp),f) != NULL) {
        temp[strcspn(temp,"\n")] = '\0';
        int size = strlen(temp);
        for (i=size-1;i>=0;i--) printf("%c",temp[i]);
    }



    return 0;
}
