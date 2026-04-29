#include <stdio.h>

int hitungFaktorial(int angka) {
    if (angka == 0) {
        return 1;
    }
    int hasil = 1;
    for (angka ; angka >= 1 ; angka--){
        hasil = hasil * angka;
        return hasil;
    }
    }
}

void tampilkanHasil(int angka, int hasil) {
    printf("Faktorial dari %d adalah %d\n", angka);
}

int main() {
    int angka, hasil;
    printf("Masukkan angka: ");
    scanf("%d", angka); 
    hasil = hitungFaktorial(angka);
    tampilkanHasil(angka, hasil);
    return 0;
}
