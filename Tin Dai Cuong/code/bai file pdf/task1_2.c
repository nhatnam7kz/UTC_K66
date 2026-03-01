#include <stdio.h> 

int main() {
    int m,n;
    int i,j;
    
    printf("Nhap co cua ma tran nxm: ");
    scanf("%d%d",&n,&m);
    
    int matrix[n][m];

    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            scanf("%d",&matrix[i][j]);
        }
    }

    int tich=1;
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }

    int tich1[n];
    for(i=0;i<n;i++) {
        tich1[i] = 1;
    }
    
    int index[n];
    for (i=0;i<n;i++) {
        for (j=0;j<m;j++) {
            if (i%2!=0) {
                tich1[i] *= matrix[i][j];
            }
        }
    }

    for (i=0;i<n;i++) {
            if (i%2!=0) {
                printf("Tich hang %d = %d\n",i+1,tich1[i]);
            }
        }
    

    int tichmax = tich1[1];
    for(i=0;i<n;i++) {
        if (i%2!=0) {
            if (tich1[i] > tichmax) {
                tichmax = tich1[i];
            }
        }
    }

    printf("Gia tri hang chan lon nhat: %d\n",tichmax);


    printf("Vi tri hang co chi so lon nhat:\n");
    int count = 0;
    for(i=0;i<n;i++) {
        if (i%2!=0) {
            if (tich1[i] == tichmax) {
                count++;
                printf("%d",i+1);

            }
        }
    }
    printf("Xuat hien %d lan",count);

    

   

   

    

}