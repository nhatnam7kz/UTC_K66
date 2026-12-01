#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct 
{
    char MS[20];
    char TS[50];
    char TTG[50];
    int NXB;
    int GIA;
} book;


book* docFile (int *n) {
    int i;
    FILE *f = fopen ("input.txt","r");
    if (f==NULL) {
        printf("Loi doc file\n");
        return NULL;
    }

    fscanf(f,"%d",n);
    fgetc(f);

    book *a = (book*) malloc (sizeof (book) * *n);
    if (a==NULL) {
        printf("Loi cap phat dong\n");
        return NULL;
    }

    for (i=0;i<*n;i++) {
        fgets(a[i].MS,sizeof(a[i].MS),f);
        a[i].MS[strcspn(a[i].MS,"\n")] = 0;

        fgets(a[i].TS,sizeof(a[i].TS),f);
        a[i].TS[strcspn(a[i].TS,"\n")] = 0;

        fgets(a[i].TTG,sizeof(a[i].TTG),f);
        a[i].TTG[strcspn(a[i].TTG,"\n")] = 0;

        fscanf(f,"%d %d",&a[i].NXB,&a[i].GIA);
        fgetc(f);
    }

    fclose(f);
    return a;
}

void inDanhsach (int n, book *a,FILE *f) {
    int i;
    printf("Danh sach cac sach\n");
    fprintf(f,"Danh sach cac sach\n");
    for (i=0;i<n;i++) {
        printf("Ma Sach: %s - Ten Sach: %s - Tac Gia: %s - NXB: %d - Gia: %d\n",a[i].MS,a[i].TS,a[i].TTG,a[i].NXB,a[i].GIA);
        fprintf(f,"Ma Sach: %s - Ten Sach: %s - Tac Gia: %s - NXB: %d - Gia: %d\n",a[i].MS,a[i].TS,a[i].TTG,a[i].NXB,a[i].GIA);
    }
}

void timSach (int n, book *a,FILE *f) {
    int i,check = 0;
    printf("Nhap ten sach can tim: ");
    char name[50];
    fgets(name,sizeof(name),stdin);
    name[strcspn(name,"\n")] = 0;

    printf("Nhap gia can tim: ");
    int price;
    scanf("%d",&price);
    getchar();

    printf("Ket qua tim kiem\n");
    fprintf(f,"Ket qua tim kiem\n");
    for (i=0;i<n;i++) {
        if (strcmp(a[i].TS,name) == 0 && a[i].GIA == price) {
            check = 1;
            printf("Ma Sach: %s - Ten Sach: %s - Tac Gia: %s - NXB: %d - Gia: %d\n",a[i].MS,a[i].TS,a[i].TTG,a[i].NXB,a[i].GIA);
            fprintf(f,"Ma Sach: %s - Ten Sach: %s - Tac Gia: %s - NXB: %d - Gia: %d\n",a[i].MS,a[i].TS,a[i].TTG,a[i].NXB,a[i].GIA);
        }
    }

    if (check == 0) {
        printf("Khong tim thay sach theo thong tin\n");
        fprintf(f,"Khong tim thay sach theo thong tin\n");
    }
}

void sort (int n, book *a, FILE *f) {
    int i,j;
    for (i=0;i<n-1;i++) {
        for (j=i+1;j<n;j++) {
            if (a[i].GIA > a[j].GIA) {
                book temp;
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("Danh sach sach theo thu tu tang dan\n");
    fprintf(f,"Danh sach sach theo thu tu tang dan\n");
    for (i=0;i<n;i++) {
        printf("Ma Sach: %s - Ten Sach: %s - Tac Gia: %s - NXB: %d - Gia: %d\n",a[i].MS,a[i].TS,a[i].TTG,a[i].NXB,a[i].GIA);
        fprintf(f,"Ma Sach: %s - Ten Sach: %s - Tac Gia: %s - NXB: %d - Gia: %d\n",a[i].MS,a[i].TS,a[i].TTG,a[i].NXB,a[i].GIA);
    }
}


int main() {
    int n;
    book *a = docFile (&n);
    if (a==NULL) {
        return 1;
    }

    FILE *f = fopen("output.txt","w");
    if (f==NULL) {
        printf("Loi mo file\n");
        return 1;
    }

    inDanhsach(n,a,f);
    timSach(n,a,f);
    sort (n,a,f);

    fclose (f);
    free (a);


    return 0;
}
