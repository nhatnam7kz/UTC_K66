#include<stdio.h>
typedef struct {
    char ma[50];
    char dc[50];
    float dientich;
    int spn;
}canho;
int main () {
   int i,j;
    FILE *f; f=fopen("canho.txt","r");
    FILE *g; g=fopen("output.txt","w");
    if(f==NULL) {
        puts("Loi doc tep.");
        return 1;
    }
    int n;
    fscanf(f,"%d\n",&n);
    canho a[n];
    printf("Danh sach can ho:\n");
    for(i=0;i<n;i++) {
        fscanf(f,"%s %s %f %d",&a[i].ma,&a[i].dc,&a[i].dientich,&a[i].spn);
        printf("Ma: %s  | Dia chi: %s  | Dien tich: %.2f  | So phong ngu: %d\n",a[i].ma,a[i].dc,a[i].dientich,a[i].spn);
    }
    fclose(f);
    float tong=0;
    int dem=0;
    for(i=0;i<n;i++) {
        tong+=a[i].dientich;
        dem++;
    } printf("Dien tich trung binh la: %.2f",(float)tong/dem);
    fprintf(g,"Dien tich trung binh la: %.2f",(float)tong/dem);
    for(i=0;i<n-1;i++) {
        for(j=i+1;j<n;j++) {
            if(a[i].spn>a[j].spn) {
                canho temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    printf("\nThu tu tang dan theo phong ngu la:");
    fprintf(g,"\nThu tu tang dan theo phong ngu la:");
    for(i=0;i<n;i++) {
        printf("\nMa: %s  | Dia chi: %s  | Dien tich: %.2f  | So phong ngu: %d",a[i].ma,a[i].dc,a[i].dientich,a[i].spn);
        fprintf(g,"\nMa: %s  | Dia chi: %s  | Dien tich: %.2f  | So phong ngu: %d",a[i].ma,a[i].dc,a[i].dientich,a[i].spn);
    }
    fclose(g);
    return 0;
}