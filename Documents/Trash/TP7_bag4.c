#include <stdio.h>

int main() {
    int arr1[5] = {3, 11, 34, 45, 67};
    int target, status, indeks = 0;

    printf("\nMasukkan angka yang dicari : ");
    scanf("%d", &target);

    for (int i = 0; i < 5; i++){
        if (arr1[i] == target){
            status = 0;
            break;
        }
        indeks ++;
    }

    if (status == 0){
        printf("\nAngka %d berhasil ditemukan pada indeks ke-%d!", target, indeks);
    } else {
        printf("\nAngka %d tidak berhasil ditemukan", target);
    }
    return 0;
}
