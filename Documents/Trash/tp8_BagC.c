#include <stdio.h>

int main() {
    // ubah ke nama panggilanmu yang dibalik, jelaskan secara singkat apa yang dilakukan kata kunci const
    const char nameBackward[] = "nasni"; // 1. const membuat isi dari suatu variabel atau array tidak dapat diubah selama berjalannya program
    const char *nameBackwardPtr = nameBackward;

    // jelaskan apa yang terjadi di sini, dan bagaimana elemen array diakses oleh pointer
    // menggunakan sistem alokasi memori
    printf("%p\n", nameBackwardPtr); // 2. Mengakses alamat memori pada elemen pertama dari array character (yakni n) yang ditunjuk oleh pointer
    printf("%p\n", nameBackwardPtr + 1); // 3. Mengakses alamat memori pada elemen kedua dari array character (yakni a) yang ditunjuk oleh pointer 
    printf("%c\n", *(nameBackwardPtr + 1)); // 4. Mengakses isi dari elemen kedua pada array character (yakni a) yang ditunjuk oleh pointer 
    // apakah outputnya konsisten atau berubah? jelaskan mengapa

    /* 5. Output pada %c akan tetap menghasilkan 'a'
    Namun, output pada %p akan selalu berubah karena 
    alokasi memori yang dinamis pada sistem operasi, meskipun letak memori
    tiap elemen pada array akan selalu bersebalahan
    */

    /* Tugas 1:
    1. gunakan pointer untuk mengakses elemen, cetak setiap karakter dalam nameBackward secara manual
        contoh output: i d u b
    
    2. gunakan pointer untuk mengakses elemen, cetak setiap karakter dalam nameBackward secara terbalik
        contoh output: b u d i
    */

    printf("\n=== Tugas 1 ===\n");
    printf("%c ", *(nameBackwardPtr + 0));
    printf("%c ", *(nameBackwardPtr + 1));
    printf("%c ", *(nameBackwardPtr + 2));
    printf("%c ", *(nameBackwardPtr + 3));
    printf("%c ", *(nameBackwardPtr + 4));        

    printf("\n");
    
    printf("\n=== Tugas 2 ===\n");
    printf("%c ", *(nameBackwardPtr + 4));
    printf("%c ", *(nameBackwardPtr + 3));
    printf("%c ", *(nameBackwardPtr + 2));
    printf("%c ", *(nameBackwardPtr + 1));
    printf("%c ", *(nameBackwardPtr + 0));

    return 0;
}
