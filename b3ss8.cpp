#include <stdio.h>

int main() {
    int arr[5] = {1, 4, 7, 10, 3}; // Khai báo và gán giá tr? cho m?ng 5 ph?n t?
    int i, coSoChan = 0;

    printf("Cac phan tu chan trong mang la: ");
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            coSoChan = 1;
        }
    }

    if (coSoChan == 0) {
        printf("Mang khong chua so chan.");
    }

    return 0;
}
