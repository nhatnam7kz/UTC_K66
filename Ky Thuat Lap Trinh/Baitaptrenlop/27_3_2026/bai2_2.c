#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char masp[10];
    char tensp[15];
    double gia;
} sanpham;

void sort (int n, sanpham *s) {
    int i,j;
    for (i=0;i<n-1;i++) {
        for (j = i+1 ; j <n;j++) {
            if ( s[i].gia < s[j].gia) {
                sanpham temp;
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }
}

int main() {
    
    
    int i,n;
    scanf("%d",&n);
    getchar();
    sanpham sp[n];
    for (i=0;i<n;i++) {
        fgets(sp[i].masp,sizeof(sp[i].masp),stdin);
        sp[i].masp[strlen(sp[i].masp)-1] = 0;
        fgets(sp[i].tensp,sizeof(sp[i].tensp),stdin);
        sp[i].tensp[strlen(sp[i].tensp)-1] = 0;
        scanf("%lf",&sp[i].gia);
        getchar();
    }

    
    FILE *b;
    b= fopen("sorted.txt","w");
    sort (n, sp);
    for (i=0;i<n;i++) {
        printf("%s - %s - %lf\n",sp[i].masp,sp[i].tensp,sp[i].gia);
        fprintf(b,"%s - %s - %lf\n",sp[i].masp,sp[i].tensp,sp[i].gia);
        
    }
    fclose(b);

    
   

    


    return 0;
}
