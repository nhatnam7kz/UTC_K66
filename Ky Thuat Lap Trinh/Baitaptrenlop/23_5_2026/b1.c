#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>

typedef struct node
{
    char maDetai[20];
    char tenDetai[30];
    char giaoVien[50];
    char maSv[20];
    char nhanXet[30];
    char diem;
    struct node *link;
} node;

node *front = NULL,  *rear = NULL;

void xoaN (char s[]) {
    s[strcspn(s,"\n")] = 0;
}


void docFile () {
    node *i = front;
    printf("-10%s 10%s 20%s 10%s 10%s 10%s\n","MaDeTai","TenDeTai","GiaoVien","MaSv","NhanXet","Diem");
    for (i;i != NULL; i = i->link) {
        printf("-10%s 10%s 20%s 10%s 10%s 10%c\n",i->maDetai,i->tenDetai,i->giaoVien,i->maSv,i->nhanXet,i->diem);
    }
    printf("\n");
}

void timSv (char name) {
    node *i = front;
    while (1) {
        if (i->maSv == name) {
            printf("%s %s\n",i->diem,i->nhanXet);
            break;
        } else {
            i = i->link;
        }
    }
}




int main() {
    FILE *f = fopen("sinhvien.txt", "r");
    if (f == NULL) {
        printf("Khong doc duoc file");
        return 1;
    }
    while (!feof(f)) {
        node *temp = (node *) malloc (sizeof (node));
        fgets(temp->maDetai, sizeof (temp->maDetai), f);
        xoaN(temp->maDetai);

        fgets(temp->tenDetai,sizeof(temp->tenDetai),f);
        xoaN(temp->tenDetai);

        fgets(temp->giaoVien,sizeof(temp->giaoVien),f);
        xoaN(temp->giaoVien);

        fgets(temp->maSv,sizeof(temp->maSv),f);
        xoaN(temp->maSv);

        fgets(temp->nhanXet,sizeof(temp->nhanXet),f);
        xoaN(temp->nhanXet);

        fscanf(" %c",&temp->diem);
        
        temp->link = NULL;


        if (front == NULL && rear == NULL) {
            front = rear = temp;
        }else {
            rear->link = temp;
            rear = temp;
        }
    }

    fclose(f);
    FILE *f2 = fopen ("ma_cho_trc.txt","r");
    char masv_temp[20];
    fscanf(f2,"%s",&masv_temp);
    timSv(masv_temp);

    
    


    return 0;
}
