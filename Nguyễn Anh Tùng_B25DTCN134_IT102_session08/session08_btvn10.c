#include <stdio.h>
#include <stdbool.h> // Ð? s? d?ng ki?u d? li?u bool

// Hàm ki?m tra m?t s? có ph?i là s? nguyên t? hay không
bool isPrime(int n) {
    // S? nguyên t? ph?i l?n hon 1
    if (n <= 1) {
        return false;
    }
    // Ki?m tra t? 2 d?n can b?c hai c?a n
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false; // Chia h?t cho m?t s? nào dó, không ph?i SNT
        }
    }
    return true; // Ðã vu?t qua t?t c? các bài ki?m tra
}

int main() {
    int n;         
    int arr[100];   
    int count_prime = 0; 

    printf("--- CHUONG TRINH TIM SO NGUYEN TO TRONG MANG ---\n");
    do {
        printf("Nhap so luong phan tu (n > 0 va n <= 100): ");
        if (scanf("%d", &n) != 1) {
            printf("Loi: Dau vao khong hop le. Vui long nhap so nguyen.\n");
            while (getchar() != '\n');
            n = 0; 
            continue;
        }
        if (n <= 0 || n > 100) {
            printf("So luong phan tu phai lon hon 0 va nho hon hoac bang 100. Vui long nhap lai.\n");
        }
    } while (n <= 0 || n > 100);
    printf("\n--- NHAP CAC PHAN TU ---\n");
    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        while (scanf("%d", &arr[i]) != 1) {
            printf("Loi: Dau vao khong hop le. Vui long nhap so nguyen cho arr[%d]: ", i);
            while (getchar() != '\n');
        }
    }
    printf("\n--- CAC PHAN TU LA SO NGUYEN TO TRONG MANG ---\n");
    for (int i = 0; i < n; i++) {
        if (isPrime(arr[i])) {
            printf("%d ", arr[i]);
            count_prime++;
        }
    }

    if (count_prime == 0) {
        printf("Khong co phan tu nao la so nguyen to trong mang.");
    }
    
    printf("\n");

    return 0;
}
