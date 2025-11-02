#include<stdio.h>
int main(){
	int arr[5];
	int max_val;
	int min_val;

	for(int i = 0; i < 5; i++){
		printf("nhap arr[%d]: ", i);
		scanf("%d", &arr[i]);
	}
	
	if(1){
		max_val = arr[0];
		min_val = arr[0];
	} 
	
    for (int i = 1; i < 5; i++) {
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
    }
    
    printf("\n--- Ket qua ---\n");
    printf("Phan tu lon nhat: %d\n", max_val);
    printf("Phan tu nho nhat: %d\n", min_val);
    printf("-----------------\n");
	
	return 0;
}


