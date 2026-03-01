#include <stdio.h>
#include <string.h>
typedef struct
{
    float room_Area;
    int bedroom;
    long long int price;
    char addres[300];
} apartment_Information;

int main() {
   
   int j;
   apartment_Information apartment0;
   printf("Nhap dien tich phong: ");
   scanf("%f",&apartment0.room_Area);
   printf("Nhap so phong ngu: ");
   scanf("%d",&apartment0.bedroom);
   getchar();
   printf("Nhap dia chi: ");
   fgets(apartment0.addres,sizeof(apartment0.addres),stdin);
   apartment0.addres[strcspn(apartment0.addres,"\n")] = 0;
   printf("Nhap gia tien cho thue: ");
   scanf("%lld",&apartment0.price);


   printf("Thong tin ban vua nhap\n");
   printf("Dien tich phong: %f m vuong\n",apartment0.room_Area);
   printf("So phong ngu: %d\n",apartment0.bedroom);
   printf("Dia chi: %s\n",apartment0.addres);
   printf("Gia tien cho thue: %lld VND\n",apartment0.price);


    printf("So can ho can nhap thong tin: ");
    int n;
    scanf("%d",&n);
    getchar();

    int i;
    apartment_Information apartment[n+1];

    for(i=1;i<n+1;i++) {
        printf("Can ho %d\n",i);
        printf("Nhap dien tich phong: ");
        scanf("%f",&apartment[i].room_Area);
        printf("Nhap so phong ngu: ");
        scanf("%d",&apartment[i].bedroom);
        getchar();
        printf("Nhap dia chi: ");
        fgets(apartment[i].addres,sizeof(apartment[i].addres),stdin);
        apartment[i].addres[strcspn(apartment[i].addres,"\n")] = 0;
        printf("Nhap gia tien cho thue: ");
        scanf("%lld",&apartment[i].price);
        printf("\n");
    }

    printf("Thong tin %d can ho cho thue vua nhap\n",n);
    for(i=1;i<n+1;i++) {
        printf("Can ho %d:\n",i);
        printf("Dien tich phong: %f m vuong\n",apartment[i].room_Area);
        printf("So phong ngu: %d\n",apartment[i].bedroom);
        printf("Dia chi: %s\n",apartment[i].addres);
        printf("Gia tien cho thue: %lld VND\n",apartment[i].price);
        printf("\n");
    }

    printf("Nhap so phong ngu mong muong: ");
    int bed_room;
    scanf("%d",&bed_room);

    printf("Dach sach can ho co %d phong ngu\n",bed_room);
    for(i=1;i<n+1;i++) {
        if (apartment[i].bedroom == bed_room) {
            printf("Can ho %d:\n",i);
            printf("Dien tich phong: %f m vuong\n",apartment[i].room_Area);
            printf("So phong ngu: %d\n",apartment[i].bedroom);
            printf("Dia chi: %s\n",apartment[i].addres);
            printf("Gia tien cho thue: %lld VND\n",apartment[i].price);
            printf("\n");
        }
    }


    
    // //cach1:
    // long long int temp;
    // char temp_Addres[300];
    // for(i=1;i<n;i++) {
    //     for(j=i+1;j<=n;j++) {
    //         if (apartment[i].price>apartment[j].price) {
    //             temp = apartment[i].price;
    //             apartment[i].price = apartment[j].price;
    //             apartment[j].price = temp;

    //             temp = apartment[i].room_Area;
    //             apartment[i].room_Area = apartment[j].room_Area;
    //             apartment[j].room_Area = temp;

    //             temp = apartment[i].bedroom;
    //             apartment[i].bedroom = apartment[j].bedroom;
    //             apartment[j].bedroom = temp;
                

    //             strcpy(temp_Addres,apartment[i].addres);
    //             strcpy(apartment[i].addres,apartment[j].addres);
    //             strcpy(apartment[j].addres,temp_Addres);

    //         }
    //     }
    // }


    // cach 2: Thay doi toan bo flied
    for(i=1;i<n;i++){
    for(j=i+1;j<=n;j++){
        if(apartment[i].price > apartment[j].price){
            apartment_Information t = apartment[i];   //tao 1 temp = dung struct và gán toàn bộ tt của apartment[i] ( ko có .)
            
            apartment[i] = apartment[j];
            apartment[j] = t;
        }
    }
}


    printf("Thong tin can ho sap xep gia tien theo thu tu tang dan\n");
    for(i=1;i<n+1;i++) {
        printf("Can ho %d:\n",i);
        printf("Dien tich phong: %f m vuong\n",apartment[i].room_Area);
        printf("So phong ngu: %d\n",apartment[i].bedroom);
        printf("Dia chi: %s\n",apartment[i].addres);
        printf("Gia tien cho thue: %lld VND\n",apartment[i].price);
        printf("\n");
    }





}
