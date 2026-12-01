#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    FILE *fin;
    fin = fopen("vanban.txt","r");
    if (fin == NULL) {
        printf("Khong mo dc file");
        return 1;
    }
    int chars = 0, line = 0, words = 0;
    int i;
    char ch;
    int inWord = 0;
    while (fscanf(fin, "%c", &ch) != EOF) {
        chars++;
        if (ch == '\n') line++;
        if (isspace(ch)) {
            inWord = 0;
        } else if (inWord == 0) {
            inWord = 1;
            words++;
        }

    }

    printf("Co %d tu, %d dong, %d ki tu",words,line,chars);
    



    return 0;
}
