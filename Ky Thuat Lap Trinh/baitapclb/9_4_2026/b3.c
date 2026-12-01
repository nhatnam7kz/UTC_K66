#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    double *diem;
    char ten[30];
} sinhvien;



void scan (sinhvien *a,int n ) {
    int i;
    for (i=0;i<n;i++) {
        fgets(a[i].ten, sizeof (a[i].ten),stdin);
        a[i].ten[strlen(a[i].ten)- 1] = 0;
        a[i].diem = (double *) malloc (sizeof (double));
        scanf("%lf",a[i].diem);
        getchar();
    }
    
}

void print (sinhvien *a,int n) {
    int i;
    for (i=0;i<n;i++) {
        printf("%s - %.2lf\n",a[i].ten,*a[i].diem);
    }
}

void sapxep (sinhvien *a,int n) {
    int i,j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (*a[i].diem > *a[j].diem  ) {
                sinhvien temp;
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main() {
    int n;
    scanf("%d",&n);
    getchar();
    sinhvien *a;
    a = (sinhvien*) malloc (sizeof (sinhvien) * n );
    
    scan(a,n);
    print(a,n);
    sapxep(a,n);
    printf("\n sau xep xep\n");
    print(a,n);



    return 0;
}
