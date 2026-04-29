#include <stdio.h>

int main (void) {
    int  input, current_deret = 2, total_bilangan_prima = 0;

    printf("Masukkan sebuah angka : ");
    scanf("%d", &input);

    // Validasi input
    if (input < 2) {
        printf("Angka invalid\n");
        return 0;
    }

    // Loop untuk mencari deret bilangan prima
    while (current_deret <= input) {
        if (current_deret == 2 || current_deret == 3) {
            printf("%d ", current_deret);
            current_deret++;
            total_bilangan_prima++;
        } else if (current_deret % 2 != 0 && current_deret % 3 != 0) {
            printf("%d ", current_deret);
            current_deret++;
            total_bilangan_prima++;
        } else {
            current_deret++;
        }
    }
    printf("\n\nTotal bilangan prima yang ditemukan : %d angka\n", total_bilangan_prima);

    if (input % 2 != 0 && input % 3 != 0) {
        printf("Angka %d adalah bilangan prima\n", input);
    } else {
        printf("Angka %d bukan bilangan prima\n", input);
    }
}