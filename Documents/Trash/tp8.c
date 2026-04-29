#include <stdio.h>

int main() {
    int NPM = 24; // 1. Variabel NPM menyimpan data integer bernilai 24
    int *NPMptr = &NPM; // 2. Pointer NPMptr menyimpan alamat memori bertipe integer dari variabel NPM 

    // jelaskan dalam komentar di setiap operasi, apa yang terjadi di sini
    // (berdasarkan alokasi memori C), perbaiki kodenya jika perlu

    printf("%d\n", NPM); // 3. Menampilkan nilai dari variabel NPM, yakni 24
    printf("%p\n", (void*)&NPM); // 4. Menampilkan alamat memori dari variabel NPM
    //printf("%d\n", *NPM); // 5. Tidak menampilkan apa-apa karena NPM merupakan variabel biasa dan tidak bisa didereferensi menggunakan *
    printf("%p\n", (void*)NPMptr); // 6. Menampilkan alamat memori yang tersimpan dalam variabel pointer NPMptr, yakni alamat memori NPM
    printf("%p\n", (void*)&NPMptr); // 7. Menampilkan alamat memori dari variabel pointer NPMptr
    printf("%d\n", *NPMptr); // Menampilkan isi dari variabel yang berada di alamat memori yang tersimpan di variabel pointer NPMptr, yakni isi dari variabel NPM = 24
    // jalankan kode beberapa kali dan lihat apakah outputnya konsisten atau berubah (jelaskan mengapa)

    return 0;
}
