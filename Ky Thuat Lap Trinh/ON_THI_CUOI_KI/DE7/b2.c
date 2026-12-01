#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char tenSach[50];
    char NXB[30];
    int gia;
} book;


book* docFile (int *n) {
    FILE *f = fopen("sach.txt","r");
    if (f==NULL) {
        printf("Loi doc file1\n");
        return NULL;
    }
    fscanf(f,"%d",n);
    fgetc(f);
    book *a = (book*) malloc(sizeof(book) * (*n));
    if (a==NULL){
        printf("Loi cap phat dong\n");
        return NULL;
    }

    int i;
    for (i=0;i<*n;i++) {
        fgets(a[i].tenSach,sizeof(a[i].tenSach),f);
        a[i].tenSach[strcspn(a[i].tenSach,"\n")] = 0;
        fgets(a[i].NXB,sizeof(a[i].NXB),f);
        a[i].NXB[strcspn(a[i].NXB,"\n")] = 0;
        fscanf(f,"%d",&a[i].gia);
        fgetc(f);
    }

    fclose(f);
    return a;
}

void inDanhsach (int n, book *a,FILE *f) {
    int i;
    for (i=0;i<n;i++) {
        printf("Ten: %s - NXB: %s - Gia: %d\n",a[i].tenSach,a[i].NXB,a[i].gia);
        fprintf(f,"Ten: %s - NXB: %s - Gia: %d\n",a[i].tenSach,a[i].NXB,a[i].gia);
    }
}

void timNXB (int n, book *a,FILE *f) {
    char nxb[30];
    printf("NXB can tim: ");
    fgets(nxb,sizeof(nxb),stdin);
    nxb[strcspn(nxb,"\n")] = 0;

    int i, dem = 0;
    for (i=0;i<n;i++) {
        if (strcmp(a[i].NXB,nxb) == 0) {
            dem++;
        }
    }

    printf("Co %d quyen sach cua NXB: %s",dem,nxb);
    fprintf(f,"Co %d quyen sach cua NXB: %s",dem,nxb);
}

void sort (int n, book *a, FILE *f) {
    int i,j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (a[i].gia < a[j].gia) {
                book temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Danh sach theo thu tu giam dan\n");
    fprintf(f,"Danh sach theo thu tu giam dan\n");
    inDanhsach(n,a,f);
}




int main() {
    int n;
    book *a = docFile(&n);
    if (a==NULL) {
        return 1;
    }
    FILE *f = fopen("output.txt","w");
    if (f==NULL) {
        printf("Loi mo file\n");
        return 1;
    }
    printf("Danh sach da nhap\n");
    inDanhsach(n,a,f);
    timNXB(n,a,f);
    sort(n,a,f);

    fclose(f);
    free(a);


    return 0;
}
