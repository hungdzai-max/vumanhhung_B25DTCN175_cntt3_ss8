#include <stdio.h>

int main() {
    int n, i;

    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];  

    
    for (i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &arr[i]);

            if (arr[i] % 2 == 0) {
                printf("Phan tu vua nhap khong phai so le, vui long nhap lai!\n");
            }
        } while (arr[i] % 2 == 0);
    }

    
    printf("Mang cac so le da nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
