#include <stdio.h>

int main(void) {
    int pilihan1;
    char pilihan2;
    
    do {
        // Menampilkan menu pilihan di sini.
        printf("\n--Menu Pilihan--\n");
        printf("1. Persegi \n");
        printf("2. Panah \n");
        printf("3. Segitiga terbalik \n");
        printf("4. Keluar \n");

        /* Inisialisasi variabel dari awal*/  
        int max_persegi = 5;
        int max_panah = 3;
        int baris_segitiga = 3; // Banyaknya baris pada segitiga
        int isi_segitiga = 5; // Banyaknya isi tiap baris segitiga
        int spasi; 
    
        // Minta input pilihan dari user 
        printf("Masukkan pilihan Anda: ");
        scanf("%d", &pilihan1);

        switch (pilihan1) { // Mengeksekusi blok kode sesuai dengan nilai pilihan1
            case 1:
                do {
                    if (pilihan2 == 'y') {
                        max_persegi ++; // Menambah ukuran persegi untuk iterasi berikutnya
                    }

                    // Loop untuk jumlah baris pada persegi
                    for (int i = 0; i < max_persegi; i++) {
                        for (int j = 0; j < max_persegi; j++) { // Loop untuk jumlah kolom (isi) pada persegi
                            printf("#"); 
                        }
                        printf("\n"); /*Meletakkan enter di blok for i*/
                    }
                    
                    // Pertanyaan untuk kembali atau tidak ke menu utama 
                    printf("Anda ingin kembali ke menu utama (n) atau mencetak versi lebih besar (y)? ");
                    scanf(" %c", &pilihan2);
                    
                    
                    if (pilihan2 == 'n') {
                        break; // Keluar dari loop jika user memilih 'n'
                    }

                } while (pilihan2 == 'y'); // kondisi untuk mengulangi isi dari blok di bawah do
                break;
                
            case 2:
                do {
                    if (pilihan2 == 'y') {
                        max_panah += 2; // Menambah ukuran panah untuk iterasi berikutnya
                    }

                    // loop untuk jumlah baris pada panah
                    for (int i = 0; i < max_panah; i++) {
                        // nentuin jumlah spasi pada tiap awal baris
                        if (i <= max_panah / 2) {
                            spasi = i; // jumlah spasi pada iterasi awal atau bagian atas panah
                        } else {
                            spasi = max_panah - i - 1; // jumlah spasi pada iterasi akhir atau bagian bawah panah
                        }

                        // Membuat spasi pada awal baris
                        for (int j = 0; j < spasi; j++) {
                            printf(" ");
                        }

                        // Membuat isi dari tiap baris
                        for (int j = 0; j < max_panah; j++) {
                            printf("#");
                        }
                        printf("\n"); // Meletakkan Enter setiap akhir dari pembuatan isi tiap baris
                    }

                    // Pertanyaan untuk kembali atau tidak ke menu utama 
                    printf("Anda ingin kembali ke menu utama (n) atau mencetak versi lebih besar (y)? ");
                    scanf(" %c", &pilihan2);

                    if (pilihan2 == 'n') {
                        break; // Keluar dari loop jika user memilih 'n'
                    }

                } while (pilihan2 == 'y'); // kondisi untuk mengulangi isi dari blok di bawah do
                break;
            
            case 3:
                do { 
                    if (pilihan2 == 'y') {
                        baris_segitiga ++; // Menambah ukuran segitiga untuk iterasi berikutnya
                    }

                    isi_segitiga = baris_segitiga * 2 - 1; // isi tiap baris 

                    for (int i = 0; i < baris_segitiga; i++) { // loop untuk jumlah baris pada segitiga
                        spasi = i; // jumlah spasi pada tiap baris ( mengikuti iterasi )

                        for (int j = 0; j < spasi; j++) { // jumlah spasi pada tiap baris
                            printf(" ");
                        }

                        for (int j = 0; j < isi_segitiga; j++) { // jumlah # pada tiap baris
                            printf("#");
                        }

                        printf("\n"); // Meletakkan Enter setiap akhir dari pembuatan isi tiap baris
                        isi_segitiga -= 2; // Isi tiap pindah baris dikurangi 2
                    }

                    // Pertanyaan untuk kembali atau tidak ke menu utama 
                    printf("Anda ingin kembali ke menu utama (n) atau mencetak versi lebih besar (y)? ");
                    scanf(" %c", &pilihan2);

                    if (pilihan2 == 'n') {
                        break; // Keluar dari loop jika user memilih 'n'
                    }

                } while (pilihan2 == 'y'); // kondisi untuk mengulangi isi dari blok di bawah do
                break; 
        }
    } while (pilihan1 != 4); // Kondisi untuk keluar dari loop utama
}
