#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    FILE *f = fopen ("text.txt","r");
    if (f == NULL) {
        printf("Khong mo duoc file");
        return 1;
    }
    char s[100];
    while (fgets(s,100,f) != NULL) {
        s[strcspn(s,"\n")] = 0;
        for (int i = strlen(s)-1 ; i >= 0 ;i-- ) {
            printf("%c",s[i]);
        }
        printf("\n");
    }
    fclose(f);


    return 0;
}
