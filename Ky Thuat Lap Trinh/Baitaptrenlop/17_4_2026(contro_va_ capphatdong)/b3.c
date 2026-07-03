#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char *c;
    char temp;
    int dem = 0;
    int initial_size = 10;
    c =  (char * ) malloc (10 * sizeof (char));
    int i;
    while ( (temp = getchar()) != '\n' ) {
        if (initial_size - 1 == dem) {
            initial_size += 1;
            c = realloc (c, initial_size * sizeof (char));
        }
        c[dem++] = temp;
        
    }
    c[dem] = '\0';

    printf("Before: %s",c);

    for (i=0;i<strlen(c);i++) {
        if (c[i] >= 'A' && c[i] <= 'Z') {
            c[i] = c[i] + 32;
        }
    }

    printf("\nAfter : %s",c);

    return 0;
}
