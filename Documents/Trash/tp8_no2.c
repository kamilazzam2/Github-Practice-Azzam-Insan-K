#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int NPM = 24;
    int *NPMptr = &NPM;
    int NPMsize = 5;

    // menggunakan malloc, buat array dinamis
    NPMptr = (int *)malloc(NPMsize * sizeof(int));
    if (NPMptr == NULL) {
        printf("memory allocation failed!\n");
        return 1;
    }

    // masukkan datamu secara manual
    NPMptr[0] = 25; 
    // mengapa kita perlu menetapkan ulang nilai ini? (jelaskan)
/* Jawaban : 
Karena setelah inialisasi pointer, pointernya dipindahkan ke blok memori
yang baru di Heap (setelah dialokasikan oleh fungsi malloc). Alamat memori 
baru yang ditunjuk oleh pointer sekarang berupa nilai sampah pada memori
*/

    // lanjutkan hingga kamu memiliki array NPM-mu, contoh: NPMptr = {24, 6, 42, 53, 95}

    *(NPMptr + 1) = 6;  // 'AB'
    *(NPMptr + 2) = 64; // 'CD'
    *(NPMptr + 3) = 46; // 'EF'
    *(NPMptr + 4) = 65; // 'GH'

    // cetak output lalu bebaskan memori
    for (int i = 0; i < NPMsize; i++) {
        printf("%d ", NPMptr[i]);
    }
    printf("\n");
    free(NPMptr);

    // Tugas 2:
    // buat array of string (array of array) menggunakan alokasi memori
    // dinamis dengan spesifikasi berikut:

    printf("\n=== Tugas 2 ===\n");
    
    // 1. array harus bertipe char**, seperti ini:
    // <film favorit kamu>[3] = {karakter1, karakter2, karakter3}
        // contoh:
          // char **favMovie;
    char **favMovie;
    int NumOfMov = 3;
    
    // 2. gunakan calloc untuk mengalokasikan memori untuk 3 elemen dari sizeof(char*),
        // untuk array favMovie (array of pointer ke string)
    favMovie = (char **) calloc(NumOfMov, sizeof(char *));
    
    // 3. menggunakan malloc atau calloc (pilihanmu), alokasikan memori untuk setiap string.
// ingat untuk menyertakan null terminator '\0', sehingga ukurannya harus
// panjang string + 1. bisa dilakukan secara manual atau menggunakan loop.
    favMovie[0] = (char *) malloc(9 * sizeof(char)); // "avangers" = 8 huruf + 1 null terminator
    favMovie[1] = (char *) malloc(10 * sizeof(char)); // "spongebob" = 9 huruf + 1 null terminator
    favMovie[2] = (char *) malloc(5 * sizeof(char)); // "dora" = 4 huruf + 1 null terminator

    // 4. gunakan fungsi strcpy untuk memasukkan setiap nama karakter.
        // contoh:
        // strcpy(favMovie[0], "Moana");
    strcpy(favMovie[0], "avangers");
    strcpy(favMovie[1], "spongebob");
    strcpy(favMovie[2], "dora");
    
    // 5. cetak setiap elemen dan bebaskan memori dengan benar.
    printf("\nFilm favorit : \n");
    for (int i = 0; i < NumOfMov; i++){
        printf("Film ke-%d : %s\n", i+1, *(favMovie + i));
    }
        // gunakan loop untuk membebaskan setiap string di dalam terlebih dahulu,
    for (int i = 0; i < NumOfMov; i++){
        free(favMovie[i]);
    }
// lalu bebaskan array luarnya.
free(favMovie);

    
    return 0;
}
