#include <stdio.h>

/*
Penjelasannya :
Enum digunakan untuk membuat sekumpulan konstanta bernama.
Secara otomatis (default), elemen pertama akan diberi nilai 0,
elemen kedua bernilai 1, ketiga bernilai 2, dan seterusnya.

*/
enum LevelKecepatan {
    LAMBAT,   // Akan bernilai 0
    NORMAL,   // Akan bernilai 1
    CEPAT     // Akan bernilai 2
};

int main() {
    // Membuat variabel bernama 'kipas' dari tipe enum LevelKecepatan
    // Lalu kecepatannya diatur menjadi CEPAT
    enum LevelKecepatan kipas = CEPAT;

    printf("--- Pengaturan Kecepatan Kipas ---\n");
    
    // Mengecek isi variabel kipas menggunakan if-else sederhana
    if (kipas == LAMBAT) {
        printf("Kipas berputar lambat.\n");
    } else if (kipas == NORMAL) {
        printf("Kipas berputar normal.\n");
    } else if (kipas == CEPAT) {
        printf("Kipas berputar cepat!\n");
    }

    // Pembuktian nilai di balik nama enum 'CEPAT' adalah angka integer 2
    printf("Nilai integer dari status CEPAT adalah: %d\n", kipas);

    return 0;
}