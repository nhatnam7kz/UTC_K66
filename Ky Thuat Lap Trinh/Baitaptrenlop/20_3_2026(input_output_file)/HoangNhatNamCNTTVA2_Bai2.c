#include <stdio.h>
#include <math.h>
#include <string.h>

struct Product
{
    char masp[10];
    char ten[20];
    double gia;
};


int main() {
    
    FILE *danhsachsp;
    danhsachsp = fopen("input_b2.txt","r");
    int n;
    
    fscanf(danhsachsp,"%d",&n);
    fgetc(danhsachsp);

    

    struct Product sp[n];

    int i;
    
    for (i=0;i<n;i++) {
        fgets(sp[i].masp,sizeof(sp[i].masp),danhsachsp); //  danhsachsv
        sp[i].masp[strcspn(sp[i].masp, "\n")] = 0; // van can dong xoa file
        fgets(sp[i].ten,sizeof(sp[i].ten),danhsachsp);
        sp[i].ten[strcspn(sp[i].ten,"\n")] = 0;
        fscanf(danhsachsp,"%lf",&sp[i].gia); 
        fgetc(danhsachsp);
    }

    fclose(danhsachsp);


    FILE *indanhsachsp;
    indanhsachsp = fopen("oupput_b2.txt","w");

    int j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (sp[i].gia > sp[j].gia) {
                struct Product temp;
                temp = sp[i];
                sp[i] = sp[j];
                sp[j] = temp;

            }
        }
    }


    for (i=0;i<n;i++) {
        fprintf(indanhsachsp,"Ma sp: %s\n",sp[i].masp); 
        fprintf(indanhsachsp,"Ten: %s\n",sp[i].ten); 
        fprintf(indanhsachsp,"Gia tien: %lf",sp[i].gia); 
        fprintf(indanhsachsp,"\n");
    }

    fclose(indanhsachsp);





    return 0;
}
