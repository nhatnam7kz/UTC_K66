#include <stdio.h>


int ktradoixung (int m, int n, double a[m][n]) {
    int i,j;
    if (m==n) {
	    for (i=0;i<m;i++) {
	        for (j=0;j<n;j++) {
	            if (a[i][j] != a[j][i]) {
	                return 0;
	            }
	        }
	    }
	} else {
		return 0;
	}

    return 1;
}

void maxtunghang (int m, int n, double a[m][n]) {
    int i,j;
    
    for (i=0;i<m;i++) {
        double max = a[i][0];
        for (j=0;j<n;j++) {
            if (a[i][j] > max) {
                max = a[i][j];
            }
        }
        printf("Max cua hang %d la %.2lf\n",i+1,max);
    }
}

double tinhtbc (int m, int n, double a[m][n]) {
    int i,j;
    double tong =0,dem = 0;
    

    for(i=0;i<m;i++){
        for(j=0;j<n;j++) {
            if (a[i][j] > 0) {
                tong += a[i][j];
                dem++;
            }
        }
    }

    if (dem != 0) {
        return tong / dem;
    } else {
        return 0;
    }
}

void timmax(int m, int n, double a[m][n]) {
    int i,j;
    int tim_i=0,tim_j=0;
    double max = a[0][0];
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j] > max) {
                max = a[i][j];
            }
        }
    }
    
    printf("Vi tri max: ");
    for (i=0;i<m;i++) {
    	for (j=0;j<n;j++) {
    		if (a[i][j] == max) {
    			printf("a[%d][%d] ",i+1,j+1);
			}
		}
	}

    
}




int main() {
    int m,n;
    printf("Nhap co cua ma tran (mxn): ");
    scanf("%d%d",&m,&n);

    double a[m][n];
    int i,j;
    printf("Nhap ma tran:\n");
    for (i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            scanf("%lf",&a[i][j]);
        }
    }

    for(i=0;i<m;i++) {
        for (j=0;j<n;j++) {
            printf("%5.2lf",a[i][j]);
        }
        printf("\n");
    }

    if (ktradoixung(m,n,a)) {
        printf("Ma tran co doi xung qua duong cheo chinh\n");
    } else {
        printf("Ma tran ko doi xung qua duong cheo chinh\n");
    }

    maxtunghang(m,n,a);

    
    if (tinhtbc(m,n,a)) {
    	printf("TBC cac so duong = %.2lf\n", tinhtbc(m,n,a));
	} else {
		printf("Ko co so duong trong day so de tinh tbc\n");
	}
	
    
    
    timmax(m,n,a);
    



}
