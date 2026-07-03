#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char ht[50];
    char dv;
    double sd;
} sinhvien;

sinhvien* docFile (int* n) {
    FILE *f = fopen ("sv1.txt","r");
    if (f==NULL) {
        printf("Loi doc file\n");
        return NULL; // null = ko tra ve gi
    }

    fscanf(f,"%d",n); // vi n la dia chi san roi
    fgetc(f);

    sinhvien *a = (sinhvien *) malloc (sizeof(sinhvien) * (*n)); // *n = lay gia tri tai dia chi

    int i;
    for (i=0;i < *n ;i++) {
        fgets(a[i].ht,50,f);
        a[i].ht[strcspn(a[i].ht,"\n")] = 0;
        fscanf(f,"%lf %c",&a[i].sd,&a[i].dv);
        fgetc(f);
    }


    fclose(f);
    return a;

}

int main() {
    int n;
    sinhvien *a;
    a = docFile(&n);
    if (a==NULL) {
        return 1;
    }
    
    double tong1;double dem1 = 0;
    for(int i=0;i<n;i++){
        if(a[i].dv=='A'){
            dem1 ++ ;
            tong1 += a[i].sd;
        }        
    }
    
    double tong2;double dem2 = 0;
    for(int i=0;i<n;i++){
        if(a[i].dv=='B'){
            dem2 ++ ;
            tong2 += a[i].sd;
        }        
    }
    
    double tong3;double dem3 = 0;
    for(int i=0;i<n;i++){
        if(a[i].dv=='C'){
            dem3 ++ ;
            tong3 += a[i].sd;
        }        
    }
    
    
    

    printf("Tong so diem cua truong A la:%.2lf\n",tong1);
    printf("Tong so diem cua truong B la:%.2lf\n",tong2);
    printf("Tong so diem cua truong C la:%.2lf\n",tong3);
    

    
    FILE *f1;
    f1=fopen("output3.txt","w");
    fprintf(f1,"Tong so diem cua truong A la:%.2lf\n",tong1);
    fprintf(f1,"Tong so diem cua truong B la:%.2lf\n",tong2);
    fprintf(f1,"Tong so diem cua truong C la:%.2lf\n",tong3);
    
    
    }