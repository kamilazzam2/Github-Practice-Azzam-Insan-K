#include <stdio.h>

int main() {
    int n;
    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    int data[n];

    printf("Masukkan data: ");
    for (int j = n-1; j >= 0; j--) {
        scanf("%d", &data[j]);
    }

    printf("\nElemen terbalik : ");
    for (int i = 0; i < n; i++){
        printf("%d ", data[i]);
    }
    return 0;
}
