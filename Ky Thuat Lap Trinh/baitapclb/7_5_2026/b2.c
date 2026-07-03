#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char ten[50];
}sinhvien;



int main() {
    int i;
    FILE *f = fopen ("sinhvien_out.txt","r");
    int n;
    fscanf(f,"%d",&n);
    fgetc(f);
    sinhvien sv[n];
    for (i = 0;i<n;i++) {
        fgets(sv[i].ten,sizeof(sv[i].ten),f); sv[i].ten[strcspn(sv[i].ten,"\n")] = 0;
        int j;

         for (j=0;j<strlen(sv[i].ten);j++) {
            if (sv[i].ten[j] <=90 && sv[i].ten[j] >= 65) {
                    sv[i].ten[j] += 32;
                }
            }

        for (j=0;j<strlen(sv[i].ten);j++) {
            if (j==0) {
                if (sv[i].ten[j] <=122 && sv[i].ten[j] >= 97) {
                    sv[i].ten[j] -= 32;
                }
            }

            else if (sv[i].ten[j] == ' ') {
                if (sv[i].ten[j+1] <=122 && sv[i].ten[j+1] >= 97) {
                    sv[i].ten[j+1] -= 32;
                }
            }
        }


        printf("%s\n",sv[i].ten);
    }


    return 0;
}
