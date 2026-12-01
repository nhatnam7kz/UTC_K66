#include <stdio.h>
#include <string.h>
typedef struct 
{
    char bienkiemsoat[100];
    int chongoi;
    double sokmdadi;
} thongtin_oto;

int main() {
    int n;
    printf("So o to can nhap: ");
    scanf("%d",&n);
    getchar();

    thongtin_oto car[n];

    printf("Nhap thong tin oto\n");
    int i;
    for(i=0;i<n;i++) {
        printf("Oto %d:\n",i+1);
        printf("Nhap bien kiem soat: ");
        fgets(car[i].bienkiemsoat,sizeof(car[i].bienkiemsoat),stdin);
        car[i].bienkiemsoat[strcspn(car[i].bienkiemsoat,"\n")] = 0;
        printf("Nhap so luong cho ngoi cua xe: ");
        scanf("%d",&car[i].chongoi);
        printf("Nhap so km xe da di: ");
        scanf("%lf",&car[i].sokmdadi);
        getchar();
        printf("\n");
        
    }

    printf("Thong tin xe oto\n");
    for(i=0;i<n;i++) {
        printf("Xe oto %d\n",i+1);
        printf("Bien kiem soat: %s\n",car[i].bienkiemsoat);
        printf("So luong cho ngoi: %d\n",car[i].chongoi);
        printf("So km da di: %.2lf",car[i].sokmdadi);
        printf("\n");
    }

    int index;
    int dem = 0;
    int tongchongoi = 0;
    for(i=0;i<n;i++) {
        if (car[i].bienkiemsoat[0] == '2' && car[i].bienkiemsoat[1] == '9' ) {
            dem++;
            tongchongoi += car[i].chongoi;
        }

        if (car[i].chongoi < 16) {
            index = i;
        }
    }
    
    double tbc = (double) tongchongoi / dem;
    printf("Tbc = %.2lf\n",tbc);
    

    double max = car[index].sokmdadi;
    for (i=0;i<n;i++) {
        if(car[i].sokmdadi > max) {
            max = car[i].sokmdadi;
            index = i;

        }
    }

    printf("Xe oto < 16 cho di nhieu km nhat la oto: %s, %d cho, %.2lf km",car[index].bienkiemsoat, car[index].chongoi,car[index].sokmdadi);

}
