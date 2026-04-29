#include <stdio.h>

int main (void) {
    int jumlah_baris, jumlah_kolom;
    int no_baris = 1, no_kolom = 1;
    int total_kon = 0;
    char pilihan;
    
    printf("\n=== CARGO GRID PLANNER ===\n");
    printf("Masukkan jumlah baris dek : ");
    scanf("%d", &jumlah_baris);
    printf("Masukkan jumlah kolom dek : ");
    scanf("%d", &jumlah_kolom);

    // Membuat kerangka tabel
    printf("\nStatus Dek saat ini : \n");
    printf("  ");
    for (int i = 1; i <= jumlah_kolom; i++) {
        printf("%d ", no_kolom);
        no_kolom ++;
    }

    printf("\n");

    for (int i = 1; i <= jumlah_baris; i++) {
        printf("%d ", i);

        for (int j = 1; j <= jumlah_kolom; j++) {
            printf(". ");
        }
        printf("\n");
    }
    total_kon = jumlah_baris * jumlah_kolom;

    do {
        int baris_kon, kolom_kon;
        int i = 1, j = 1;
        int jumlah_E = 0, jumlah_C = 0;
        int harga_E, harga_C;
        int total_biaya = 0;
        char label;
        no_baris = 1, no_kolom = 1;

        printf("\nMasukkan koordinat kontainer : ");
        scanf("%d %d", &baris_kon, &kolom_kon);

        printf("\nPenempatan Kontainer : \n");
        printf("  ");
        for (int i = 1; i <= jumlah_kolom; i++) {
            printf("%d ", no_kolom);
            no_kolom ++;
        }

        printf("\n");

        for (int i = 1 ; i <= jumlah_baris; i++) {
            printf("%d ", i);

            for (int j = 1 ; j <= jumlah_kolom; j++) {
                if (i == baris_kon && j == kolom_kon) {
                    if ( (i == 1 || i == jumlah_baris) && (j >= 1 && j <= jumlah_kolom)) {
                        printf("E ");
                        jumlah_E ++;
                        label = 'E';
                    } else if ( (i >= 1 && i <= jumlah_baris) && (j == 1 || j == jumlah_kolom)) {
                        printf("E ");
                        jumlah_E ++;
                        label = 'E';
                    } else {
                        printf("C ");
                        jumlah_C ++;
                        label = 'C';
                    }
                } else {
                    printf(". ");
                }
            }

            printf("\n");
        }
        
        if (total_kon < 20) {
            harga_E = 500, harga_C = 500;
        } else {
            harga_E = 500, harga_C = 800;
        }

        printf("\nRingkasan Transaksi : \n");
        printf("Zona Keamanan : ");
        switch (label) {
            case 'E':
                printf("Edge (Risiko Tinggi)\n");
                break;
            case 'C':
                printf("Center (Stabil)\n");
                break;
        }

        total_biaya = jumlah_C * harga_C + jumlah_E * harga_E;
        printf("Total Biaya : %d\n", total_biaya);
        
        printf("\nApakah ingin merencanakan lagi? (y/n) : ");
        scanf(" %c", &pilihan);

    } while (pilihan == 'y');
    
    return 0;
}