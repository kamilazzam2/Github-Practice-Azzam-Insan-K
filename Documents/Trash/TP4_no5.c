#include <stdio.h>

// Program utama yang dieksekusi saat program dijalankan
int main() {
    // Deklarasi variabel
    int pilihan_bulan = 0;
    int keluar;

    do {
        // Bagian yang dieksekusi sebelum loop berjalan
        printf("Masukkan nomor bulan Jawa (1-12): ");
        scanf("%d", &pilihan_bulan);

        // Menampilkan nama bulan berdasar input nomor dari user
        switch (pilihan_bulan) {
            case 1:
                printf("Bulan Jawa: Suro\n");
                break; // Keluar dari blok switch
            case 2:
                printf("Bulan Jawa: Sapar\n");
                break; // Keluar dari blok switch
            case 3:
                printf("Bulan Jawa: Maulud\n");
                break; // Keluar dari blok switch
            case 4:
                printf("Bulan Jawa: Bakda Maulud\n");
                break; // Keluar dari blok switch
            case 5:
                printf("Bulan Jawa: Jumadil Awal\n");
                break; // Keluar dari blok switch
            case 6:
                printf("Bulan Jawa: Jumadil Akir\n");
                break; // Keluar dari blok switch
            case 7:
                printf("Bulan Jawa: Rejeb\n");
                break; // Keluar dari blok switch
            case 8:
                printf("Bulan Jawa: Ruwah\n");
                break; // Keluar dari blok switch
            case 9:
                printf("Bulan Jawa: Pasa\n");
                break; // Keluar dari blok switch
            case 10:
                printf("Bulan Jawa: Sawal\n");
                break; // Keluar dari blok switch
            case 11:
                printf("Bulan Jawa: Dulkaidah\n");
                break; // Keluar dari blok switch
            case 12:
                printf("Bulan Jawa: Besar\n");
                break; // Keluar dari blok switch
            default: // Menampilkan pesan di bawah ini apabila input nomor bulan tidak valid
                printf("Nomor bulan tidak valid. Silakan coba lagi.\n");
        }

        // Input untuk keluar atau melanjutkan program
        printf("\nApakah Anda ingin keluar dari program? (0 untuk keluar, 1 untuk melanjutkan): ");
        scanf("%d", &keluar);

        // Menapilkan pesan keluar jika user memilih untuk keluar
        if (keluar == 0) {
            printf("Anda keluar dari program\n");
        }
    } while ((pilihan_bulan < 1 || pilihan_bulan > 12) || keluar != 0); // Kondisi untuk mengulangi program di bawah do apabila kondisinya sesuai

    return 0; // Mengakhiri program
}