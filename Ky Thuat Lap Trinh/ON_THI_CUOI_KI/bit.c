#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

char* docFile () {
    FILE *f = fopen("bit.txt","r");
    int n = 0;
    char temp;
    while (fscanf(f,"%c",&temp) == 1) {
        n++;
    }

    char *a = (char*) malloc (sizeof (char) * (n+1));
    fclose(f);
    FILE *f1 = fopen("bit.txt","r");

    int i;
    for (i=0;i<n;i++) {
        fscanf(f1,"%c",&a[i]);
    }
    a[n] = '\0';
    fclose(f1);
    return a;
}

void dem (char *a) {
    int i;
    int dem0 = 0, dem1 = 0;
    for (i=0 ;i < strlen(a); i++) {
        if (a[i] == '0')  dem0++;
        else if (a[i] =='1') dem1++;
    }

    printf("0 : %d\n1: %d\n",dem0,dem1);
}


void tim (char *a) {
    char s[] = "11011";
    int i,j;
    for (i=0;a[i] != '\0';i++) {
        for (j = 0; j < strlen(s);j++) {
            if (a[i+j] != s[j]) {
                break;
            }
        }

        if (j==strlen(s)) printf("VI tri %d",i);
    }
}


int main() {
    char *a = docFile();
    dem(a);
    tim(a);


    return 0;
}
