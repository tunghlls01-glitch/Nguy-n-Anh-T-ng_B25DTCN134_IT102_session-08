#include<stdio.h>
int main(){
	int n, arr[100];
	printf("nhap so phan tu: ");
	scanf("%d",&n);
	
	for(int i = 0; i < n; i++){
		printf("Nhap arr[%d]: ", i);
		scanf("%d", &arr[i]);
	}
	
	return 0;
}
