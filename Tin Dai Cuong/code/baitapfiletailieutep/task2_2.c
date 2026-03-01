#include <stdio.h>
#include <string.h>
typedef struct 
{
    int masach;
    char tensach[50];
    char tentacgia[50];
    int giatien;
} thongtinsach;

void timsachtentacgia(int n, thongtinsach sach[], char tentacgia[]) {
    int i;
    int found = 0;
    for(i=0;i<n;i++) {
        if (strcmp (sach[i].tentacgia,tentacgia) == 0 ) {
            printf("Ma sach: %d - Ten sach: %s\n",sach[i].masach,sach[i].tensach);
            found =1;
        } 
    }

    if (found == 0) {
        printf("Ko tim thay tac gia trong danh sach");
    }
}

void timsachdatnhat (int n, thongtinsach sach[]) {
    int i;
    int index = 0;
    int max = sach[0].giatien;
    for(i=0;i<n;i++) {
        if (sach[i].giatien > max) {
            max = sach[i].giatien;
            index = i;
        }
    }

    printf("Sach dat nhat, Ma sach %d - Ten sach: %s - Tac gia %s - Gia tien %d",
    sach[index].masach,sach[index].tensach,sach[index].tentacgia,sach[index].giatien);
}

int demsach (int n, thongtinsach sach[]) {
    int i;
    int dem = 0;
    for (i=0;i<n;i++) {
        if (sach[i].giatien > 100) {
            dem++;
        }
    }

    return dem;
}





int main() {
    printf("So quyen sach can nhap: ");
    int n;
    scanf("%d",&n);
    getchar();

    thongtinsach sach[n];

    int i;
    printf("Nhap thong tin sach\n");
    for (i=0;i<n;i++) {
        printf("Sach so %d\n",i+1);
        printf("Ma sach: ");
        scanf("%d",&sach[i].masach);
        getchar();
        printf("Ten sach: ");
        fgets(sach[i].tensach,sizeof(sach[i].tensach),stdin);
        sach[i].tensach[strcspn(sach[i].tensach,"\n")] = 0;
        printf("Tac gia: ");
        fgets(sach[i].tentacgia,sizeof(sach[i].tentacgia),stdin);
        sach[i].tentacgia[strcspn(sach[i].tentacgia,"\n")] = 0;
        printf("Gia tien: ");
        scanf("%d",&sach[i].giatien);
        getchar();
    }

    printf("Nhap ten tac gia can tim: ");
    char ten[50];
    fgets(ten,sizeof(ten),stdin);
    ten[strcspn(ten,"\n")] = 0;
    timsachtentacgia(n,sach,ten);
    printf("\n");
    timsachdatnhat(n,sach);
    printf("\n");
    printf("So sach co gia lon hon 100: %d",demsach(n,sach));

    return 0;






}