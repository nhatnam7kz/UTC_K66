#include <stdio.h>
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

node *front = NULL, *rear = NULL;

void xoaN (char s[]) {
    s[strcspn(s,"\n")] = 0;
}

void timSv (char name[]) {
    node *i = front;
    int check = 0;
    while (i != NULL) {
        if (strcmp(i->maSv, name) == 0) {
            printf("Ket qua tim SV %s:\n", name);
            printf("Diem: %c, Nhan xet: %s\n", i->diem, i->nhanXet);
            check = 1;
            break;
        }
        i = i->link;
    }
    if (check == 0) {
        printf("Khong tim thay SV: %s\n", name);
    }
}

void themViTriK(int k) {
    node *temp = (node *) malloc (sizeof(node));
    printf("\nNhap thong tin de tai moi:\n");
    printf("Ma de tai: "); fflush(stdin); fgets(temp->maDetai, sizeof(temp->maDetai), stdin); xoaN(temp->maDetai);
    printf("Ten de tai: "); fgets(temp->tenDetai, sizeof(temp->tenDetai), stdin); xoaN(temp->tenDetai);
    printf("Giao vien: "); fgets(temp->giaoVien, sizeof(temp->giaoVien), stdin); xoaN(temp->giaoVien);
    printf("Ma SV: "); fgets(temp->maSv, sizeof(temp->maSv), stdin); xoaN(temp->maSv);
    printf("Nhan xet: "); fgets(temp->nhanXet, sizeof(temp->nhanXet), stdin); xoaN(temp->nhanXet);
    printf("Diem: "); scanf(" %c", &temp->diem);
    temp->link = NULL;

    if (front == NULL || k <= 1) {
        temp->link = front;
        front = temp;
        if (rear == NULL) rear = temp;
        return;
    }

    node *p = front;
    int dem = 1;
    while (p->link != NULL && dem < k - 1) {
        p = p->link;
        dem++;
    }
    
    temp->link = p->link;
    p->link = temp;
    if (temp->link == NULL) rear = temp;
}

int main() {
    FILE *f = fopen("sinhvien.txt", "r");
    if (f == NULL) {
        printf("Khong mo duoc file!\n");
        return 1;
    }

    while (1) {
        node *temp = (node *) malloc (sizeof(node));
        if (fgets(temp->maDetai, sizeof(temp->maDetai), f) == NULL) {
            free(temp);
            break;
        }
        xoaN(temp->maDetai);

        fgets(temp->tenDetai, sizeof(temp->tenDetai), f); xoaN(temp->tenDetai);
        fgets(temp->giaoVien, sizeof(temp->giaoVien), f); xoaN(temp->giaoVien);
        fgets(temp->maSv, sizeof(temp->maSv), f); xoaN(temp->maSv);
        fgets(temp->nhanXet, sizeof(temp->nhanXet), f); xoaN(temp->nhanXet);
        
        fscanf(f, " %c\n", &temp->diem);
        temp->link = NULL;

        if (front == NULL && rear == NULL) {
            front = rear = temp;
        } else {
            rear->link = temp;
            rear = temp;
        }
    }
    fclose(f);

    printf("--- DANH SACH BAN DAU ---\n");
    node *p = front;
    while(p != NULL) {
        printf("%s | %s | %s | %s | %s | %c\n", p->maDetai, p->tenDetai, p->giaoVien, p->maSv, p->nhanXet, p->diem);
        p = p->link;
    }

    FILE *f2 = fopen("ma_cho_trc.txt", "r");
    char masv_temp[20];
    if (f2 != NULL) {
        fscanf(f2, "%s", masv_temp);
        fclose(f2);
        timSv(masv_temp);
    }

    int k;
    printf("\nNhap vi tri k can chen: ");
    scanf("%d", &k);
    themViTriK(k);

    FILE *f_ghi = fopen("sinhvien.txt", "w");
    if (f_ghi != NULL) {
        node *i = front;
        while (i != NULL) {
            fprintf(f_ghi, "%s\n%s\n%s\n%s\n%s\n", i->maDetai, i->tenDetai, i->giaoVien, i->maSv, i->nhanXet);
            if (i->link != NULL) fprintf(f_ghi, "%c\n", i->diem);
            else fprintf(f_ghi, "%c", i->diem);
            i = i->link;
        }
        fclose(f_ghi);
        printf("Da ghi vao file sau khi chen.\n");
    }

    char masv_huy[20];
    printf("\nNhap ma SV huy do an de xoa: ");
    scanf("%s", masv_huy);

    node *curr = front;
    node *prev = NULL;
    while (curr != NULL) {
        if (strcmp(curr->maSv, masv_huy) == 0) {
            if (curr == front) {
                front = front->link;
                if (front == NULL) rear = NULL;
                free(curr);
                curr = front;
            } else {
                prev->link = curr->link;
                if (curr == rear) rear = prev;
                node *del = curr;
                curr = curr->link;
                free(del);
            }
            printf("Da loai bo SV: %s\n", masv_huy);
        } else {
            prev = curr;
            curr = curr->link;
        }
    }

    printf("\n--- DANH SACH KET QUA CUOI CUNG ---\n");
    p = front;
    while(p != NULL) {
        printf("%s | %s | %s | %s | %s | %c\n", p->maDetai, p->tenDetai, p->giaoVien, p->maSv, p->nhanXet, p->diem);
        p = p->link;
    }

    p = front;
    while (p != NULL) {
        node *next = p->link;
        free(p);
        p = next;
    }

    return 0;
}