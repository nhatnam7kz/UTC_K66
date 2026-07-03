#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

int main() {
    FILE *f = fopen("output.txt","w");
    int msv;
    char ten[50], lop[50], khoa[50];

    printf("MSV: "); scanf("%d",&msv);
    getchar();
    printf("Ten: "); fgets(ten,sizeof(ten),stdin); ten[strcspn(ten,"\n")] = 0;
    printf("Lop: "); fgets(lop,sizeof(lop),stdin); lop[strcspn(lop,"\n")] = 0;
    printf("Khoa: "); fgets(khoa,sizeof(khoa),stdin); khoa[strcspn(khoa,"\n")] = 0;

    fprintf(f,"%d\n%s\n%s\n%s\n",msv,ten,lop,khoa);

    return 0;
    fclose(f);
}
