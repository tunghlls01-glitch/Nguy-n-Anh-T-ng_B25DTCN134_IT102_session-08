#include <stdio.h>

int main() {
    int n;         
    int arr[100];  
    int phan_tu_nhap;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("So luong phan tu khong hop le. Chuong trinh ket thuc.\n");
        return 1;
    }

    printf("\n--- BAT DAU NHAP MANG ---\n");

    for (int i = 0; i < n; i++) {

        while (1) { 

            printf("Nhap arr[%d]: ", i);
            scanf("%d", &phan_tu_nhap); 
            if (phan_tu_nhap % 2 != 0) {
                arr[i] = phan_tu_nhap; 
                break; 
            } else {
                printf("Loi: %d la so chan. Vui long nhap lai so le cho arr[%d].\n", phan_tu_nhap, i);
            }
        }
    }
    printf("\n--- MANG DA NHAP (TOAN BO LA SO LE) ---\n");
    for ( int i = 0; i < n; i++){
        printf("%d ",arr[i]);
    }	
    printf("\n");
    
    return 0;
}
