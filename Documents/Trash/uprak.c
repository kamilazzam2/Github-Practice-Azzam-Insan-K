#include <stdio.h>

int main(void) {
    float tagihan = 25.5;

    float voucher(float a) {
        printf("Masukkan kode voucher : ");
        scanf()
    }

    printf("\nSelamat datang di kasir!\n");
    do {
        int pilihan;

        printf("\nPilih tindakan : \n");
        printf("1. Lihat tindakan\n");
        printf("2. Tambah tagihan belanja\n");
        printf("Bayar tagihan\n");
        printf("Kode voucher\n");
        printf("Keluar\n");

        switch(pilihan) {
            case 1 :
            printf("\nTotal tagihan %.2f\n", tagihan);
            break;

            case 2 :
            float input1;
            printf("Masukkan jumlah tagihan tambahan : ");
            scanf("%f", &input1);

            tagihan = tagihan - input1;
            printf("Tagihan berhasil ditambahkan. Total sekarang : %.2f", tagihan);
            break;

            case 3 :
            float input2;
            printf("Masukkan jumlah pembayaran : ");
            scanf("%f", &input2);

            tagihan = tagihan - input2;
            printf("Pembayaran sebagian diterima. Sisa tagihan : %.2f", tagihan);
            break;

            case 4:
            
        }
    } while (pilihan != 5);
    }
}