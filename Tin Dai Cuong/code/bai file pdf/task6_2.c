#include <stdio.h>
#include <string.h>
typedef struct 
{
    char full_Name[50];
    int years_Played;
    char position[4];
} player_Information;


int findTD ( int n, player_Information player[] ) {
    int i;
    int index=-1;
    int max_years=-1;
    for(i=0;i<n;i++) {
        if ( strcmp(player[i].position,"TD") == 0 ) {
            if (max_years < player[i].years_Played) {
                max_years = player[i].years_Played;
                index = i;
            }
        }
    }

 
    return index;
     
}

void find_Player(int n, player_Information player[n], char full_name[]) {
    int i;
    for (i=0;i<n;i++) {
        if (strcmp(player[i].full_Name, full_name) == 0) {
            printf("Da tim thay ten trong danh sach\n");
            printf("Cau thu %d, Ho va Ten: %s, So nam choi: %d, Vi tri: %s",i+1,player[i].full_Name,player[i].years_Played,player[i].position);
        } else  {
            printf("Ko tim thay ten cau thu trong danh sach");
        }
    }
}



int main() {
    printf("So cau thu can nhap: ");
    int n;
    scanf("%d",&n);
    getchar();

    player_Information player[n];
    int i;
    printf("Nhap thong tin cau thu\n");
    for(i=0;i<n;i++) {
        
        printf("Cau thu %d \n",i+1);
        printf("Ten cau thu: ");
        fgets(player[i].full_Name,sizeof(player[i].full_Name),stdin);
        player[i].full_Name[strcspn(player[i].full_Name,"\n")] = 0;
        printf("So nam thi dau: ");
        scanf("%d",&player[i].years_Played);
        getchar();
        printf("Vi tri choi (TD/TV/TM): ");
        fgets(player[i].position,sizeof(player[i].position),stdin);
        player[i].position[strcspn(player[i].position,"\n")] = 0;
        printf("\n");
    }

    printf("Danh sach cau thu\n");
    for (i=0;i<n;i++) {
        printf("Cau thu %d\n",i+1);
        printf("Ten: %s\n",player[i].full_Name);
        printf("So nam thi dau: %d\n",player[i].years_Played);
        printf("Vi tri choi: %s\n",player[i].position);
        printf("\n");
    }

    int result = findTD(n,player);
    
    if ( result != -1 ) {
        printf("Cau thu co tham nien cao nhat: Cau thu %d - %s - %d nam choi",result+1, player[result].full_Name,player[result].years_Played);
    } else {
        printf("Ko tim thay cau thu choi o vi tri TD");
    }
    printf("\n");
    char full_Name[50];
    printf("Nhap ten cau thu can tim: ");
    fgets(full_Name,sizeof(full_Name),stdin);
    full_Name[strcspn(full_Name,"\n")] = 0;
    find_Player(n, player, full_Name);

    return 0;




}
