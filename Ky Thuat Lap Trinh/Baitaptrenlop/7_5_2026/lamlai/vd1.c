#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    FILE *fin, *fout;
    fin = fopen ("inputvd1.txt","r");
    if (fin == NULL) {
        printf("Ko mo dc file");
        return 1;
    }
    fout = fopen("outputvd1.txt","w");
    if (fout == NULL) {
        printf("Ko mo dc file");
        return 1;
    }

    char ch;
    while (fscanf(fin,"%c",&ch) != EOF) {
        fprintf(fout,"%c",ch);
    }

    fclose(fin), fclose(fout);

    return 0;
}
