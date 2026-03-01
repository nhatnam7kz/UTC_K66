#include <stdio.h>

int main() {
    int day,month;
    scanf("%d %d",&day,&month);
    

    switch (month) {
        case 1 : 
        if(day >=20 && day<=31) {
            printf("Bao Binh");
        }else {
            printf("Ma Ket");
        }
        break;
        
        
        case 2 :
        if(day>=19 && day <=29) {
            printf("Song Ngu");
        }else {
            printf("Bao Binh");
        }
        break;
        
        case 3 :
        if (day <= 31 && day >=21) {
            printf("Bach Duong"); 
        }else {
            printf("Song Ngu");
        }
        break;
        
        
        case 4 :
        if (day >= 21 && day <= 30) {
            printf("Kim Nguu"); 
        } else {
            printf("Bach Duong");
        }
        break;
        
        
        case 5 :
        if (day >= 21 && day <= 31) {
            printf("Song Tu");
        } else {
            printf("Kim Nguu");
        }
        break;
        
        
        
        case 6:
        if (day >= 22 && day <= 30) {
            printf("Cu Giai");
        } else {
            printf("Song Tu");
        }
        break;
        
        
        
        case 7:
        if (day>= 23 && day <= 31 ) {
            printf("Su Tu");
        }else {
            printf("Cu Giai");
        }
        break;
        
        
        
        case 8:
        if (day >=23 && day <= 31) {
            printf("Xu Nu");
        }else {
            printf("Su Tu");
        }
        break;
        
        
        
        case 9:
        if(day >=23 && day<=30) {
            printf("Thien Binh");
        } else {
            printf("Xu Nu");
        }
        break;
        
        
        
        case 10:
        if(day >= 24 && day<=31) {
            printf("Bo Cap");
        } else {
            printf("Thien Binh");
        }
        break;
        
        
        
        case 11:
        if(day >=23 && day <=30) {
            printf("Nhan Ma");
        }else {
            printf("Bo Cap");
        }
        break;
        



        case 12:
        if (day >=22 && day <=31 ) {
            printf("Ma Ket");
        }else {
            printf("Nhan Ma");
        }
        break;
    }
}