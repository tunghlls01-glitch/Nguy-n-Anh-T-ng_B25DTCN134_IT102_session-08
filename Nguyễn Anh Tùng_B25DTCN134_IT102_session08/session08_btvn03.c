#include<stdio.h>

int main(){
	int n[5];
	
	for(int i = 0; i < 5; i++){
		printf("Nhap phan tu n[%d] : ", i);

		if (scanf("%d",&n[i]) != 1) {
			printf("Loi nhap lieu. Thoat chuong trinh.\n");
			return 1; 
		}
	}
	
	int soChan = 0;
	
	printf("\nCac phan tu la so chan trong mang:\n");

	for(int i = 0; i < 5; i++){
		if(n[i] % 2 == 0){
			printf("so chan: n[%d] = %d\n", i, n[i]);
			soChan = 1;
		}
	}

	if(soChan == 0){
		printf("Mang khong chua so chan.\n");
	}
	
	return 0;
}
