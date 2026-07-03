#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

typedef struct 
{
	char mssv[11];
	char hoTen[50];
	double diem;
} sinhvien;

void docDanhsach (sinhvien **sv, FILE *f ,int *n) {
	int i;
	fscanf(f,"%d",n);
	*sv = (sinhvien*) malloc ( (*n) * sizeof (sinhvien));
	for (i = 0;i<(*n);i++) {
		fgetc(f);
		fgets((*sv)[i].mssv,sizeof((*sv)[i].mssv),f);
		(*sv)[i].mssv[strcspn((*sv)[i].mssv,"\n")] = 0;
		fgets((*sv)[i].hoTen,sizeof((*sv)[i].hoTen),f);
		(*sv)[i].hoTen[strcspn((*sv)[i].hoTen,"\n")] = 0;
		fscanf(f,"%lf",&(*sv)[i].diem);
	}
}

void timSinhvien (sinhvien *sv, char name[],int n) {
	int i;
	int check = 0;
	for (i = 0;i<n;i++) {
		if (strcmp(sv[i].hoTen,name) == 0) {
			if (check == 0) {
				printf("Danh sanh sinh vien co ten %s\n",name);
				check = 1;
			}
			printf("MSV: %s - Ho ten: %s - Diem: %.2lf\n",sv[i].mssv,sv[i].hoTen,sv[i].diem);
		}
	}

	if (check == 0) printf("Ko tiem thay sinh vien %s\n",name);
}

void sapxep (sinhvien *sv,int n) {
	int check = 0;
	int i,j;
	for (i = 0;i<n-1;i++) {
		for (j=i+1;j<n;j++) {
			if (sv[i].diem < sv[j].diem) {
				sinhvien temp;
				temp = sv[i];
				sv[i] = sv[j];
				sv[j] = temp;
			}
		}
	}

	for (i=0;i<n;i++) {
		if (sv[i].diem >= 4) {
			if (check == 0) {
				printf("Danh sach cac thi sinh co diem >=4\n");
				check = 1;
			}
			printf("MSV: %s - Ho ten: %s - Diem: %.2lf\n",sv[i].mssv,sv[i].hoTen,sv[i].diem);
		}
	}

	if (check == 0) {
		printf("Khong co thi sinh nao >=4 diem\n");
	}

}

int main() {
    sinhvien *sv;
    FILE *f;
    char tentep[256];
	printf("Nhap ten tep can doc: ");
	fgets(tentep,sizeof(tentep),stdin);
	tentep[strcspn(tentep,"\n")] = 0;
	f = fopen (tentep,"r");

	int n;
	docDanhsach(&sv,f,&n);
	printf("Ten sinh vien can tim: ");
	char name[50];
	fgets(name,sizeof(name),stdin);
	name[strcspn(name,"\n")] = 0;
	timSinhvien(sv,name,n);
	sapxep(sv,n);
    




    
    return 0;
}