#include <stdio.h>
#include <string.h>
typedef struct 
{
    char hovaten[50];
    char gioitinh[5];
    int tuoi;
} thongtingiaovien;

int tim_Min (int n,int min, thongtingiaovien gvien[], char gioitinh[]) {
    int i;
    for (i=0;i<n;i++) {
        if (gvien[i].tuoi < min && strcmp(gvien[i].gioitinh,gioitinh) == 0 ) {
            min = gvien[i].tuoi;
        }
    }

    return min;
}

void timtuoi(int n, thongtingiaovien gvien[], int tuoi) {
    int i;
    for (i=0;i<n;i++) {
        if (gvien[i].tuoi == tuoi) {
            printf("Giao vien %d: %s - %s - %d\n",i+1,gvien[i].hovaten,gvien[i].gioitinh,gvien[i].tuoi);
        }
    }
}




int main() {
    int i,n;
    printf("So luong giao vien can nhap: ");
    scanf("%d",&n);
    getchar();

    thongtingiaovien gvien[n];

    printf("Nhap thong tin giao vien\n");
    for (i=0;i<n;i++) {
        printf("Given %d:\n",i+1);
        printf("Ho va ten: ");
        fgets(gvien[i].hovaten,sizeof(gvien[i].hovaten),stdin);
        gvien[i].hovaten[strcspn(gvien[i].hovaten,"\n")] = 0;
        printf("Gioi tinh: ");
        scanf("%s",&gvien[i].gioitinh);
        printf("Tuoi: ");
        scanf("%d",&gvien[i].tuoi);
        getchar();
    }


    printf("Thong tin giao vien trong danh sach\n");
    for (i=0;i<n;i++) {
       printf("Giao vien %d: %s - %s - %d\n",i+1,gvien[i].hovaten,gvien[i].gioitinh,gvien[i].tuoi);
    }


    int nam_Min, nu_Min;
    for (i=0;i<n;i++) {
        if ( strcmp(gvien[i].gioitinh,"nam") == 0 ) {
            nam_Min = gvien[i].tuoi;
            break;
        }
    }

    for (i=0;i<n;i++) {
        if ( strcmp(gvien[i].gioitinh,"nu") == 0 ) {
            nu_Min = gvien[i].tuoi;
            break;
        }
    }

    nam_Min = tim_Min(n, nam_Min,gvien,"nam");
    nu_Min = tim_Min(n,nu_Min,gvien,"nu");

    if (nam_Min > nu_Min) {
        printf("Tuoi be nhat cua gvien nam: %d > gvien nu: %d\n",nam_Min,nu_Min);
    } else {
        printf("Tuoi be nhat cua gvien nam: %d < gvien nu: %d\n",nam_Min,nu_Min);
    }

    int tuoi;
    printf("Nhap tuoi can tim: ");
    scanf("%d",&tuoi);

    timtuoi(n,gvien,tuoi);

    return 0;

    

    
}