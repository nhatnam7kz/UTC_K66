#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

void readFile (FILE **f1,int **a, int **b,int *n, int *m) {
    *f1 = fopen ("input1.txt","r");
    if (*f1 == NULL) {
        printf("Khong mo duoc file\n");
        return ;
    }
    fscanf(*f1,"%d %d",&(*n), &(*m));
    *a = (int *) malloc (sizeof (**a) * *n);
    *b = (int *) malloc (sizeof (**b) * *m);
    int i;
    for (i=0;i< *n;i++) {
        fscanf(*f1,"%d",&(*a)[i]);
    }

    for (i=0;i< *m;i++) {
        fscanf(*f1,"%d",&(*b)[i]);
    }
}

int tinhMaxa_Minb (int *a, int *b, int n, int m) {
    int maxa = a[0], minb = b[0];
    int i;
    for (i= 0;i <n;i++) {
        if (a[i] > maxa) maxa = a[i];
    }
    for (i=0;i<m;i++) {
        if (b[i] < minb) minb = b[i];
    }

    return maxa - minb;
}

void sapxep (int **a, int **b, int n, int m) {
    int i,j;
    for (i = 0 ;i <n-1 ;i++) {
        for (j = i+1 ;j <n;j++) {
            if ((*a)[i] > (*a)[j] ) {
                int temp;
                temp = (*a)[i];
                (*a)[i] = (*a)[j];
                (*a)[j] = temp;
            }
        }
    }

    for (i = 0 ;i <m-1 ;i++) {
        for (j = i+1 ;j <m;j++) {
            if ((*b)[i] > (*b)[j] ) {
                int temp;
                temp = (*b)[i];
                (*b)[i] = (*b)[j];
                (*b)[j] = temp;
            }
        }
    }
}


void inManhinh (int *c , int n) {
    int i;
    for (i = 0;i<n;i++) {
        printf("%d ",c[i]);
    }
    printf("\n");
}



int main() {
    FILE *f1;
    int *a, *b;
    int n,m;
    readFile(&f1,&a,&b,&n,&m);
    printf("Max a - Min b: %d\n",tinhMaxa_Minb(a,b,n,m));
    sapxep(&a,&b,n,m);
    printf("Day a: "); inManhinh(a,n);
    printf("Day b: "); inManhinh(b,m);


    return 0;
}
