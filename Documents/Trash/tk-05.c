#include <stdio.h>
#include <stdlib.h>

void hitungsuara (int *suara, int jumlah_pemilih, int *kandidat1, int *kandidat2, int *kandidat3);
void bikinhistogram (int jumlah, char *nama_kandidat);

int main (void){
    int *votes; 
    int jumlah, cand1 = 0, cand2 = 0, cand3 = 0;

    printf("\n=== Pemilihan Ketua Kelas ===\n");

    printf("\nMasukkan jumlah pemilih : ");
    scanf("%d", &jumlah);

    votes = (int*)malloc(jumlah * sizeof(int));

    if (votes == NULL){
        printf("Alokasinya gagal\n");
        return 1;
    }

    for (int i = 0; i < jumlah; i++){
        printf("\nPilih Kandidat (1-3) : ");
        scanf("%d", votes + i);
    }

    hitungsuara (votes, jumlah, &cand1, &cand2, &cand3);

    printf("\n=== Hasil Suara ===\n");
    printf("\n| Nama       \t| Jumlah suara |\n");
    printf("| Kandidat 1 \t|      %d       |\n", cand1);
    printf("| Kandidat 2 \t|      %d       |\n", cand2);
    printf("| Kandidat 3 \t|      %d       |\n", cand3);

    printf("\n=== Histogram ===\n");
    bikinhistogram(cand1, "Kandidat 1");
    bikinhistogram(cand2, "Kandidat 2");
    bikinhistogram(cand3, "Kandidat 3");
}

void hitungsuara (int *suara, int jumlah_pemilih, int *kandidat1, int *kandidat2, int *kandidat3){
    for (int i = 0; i < jumlah_pemilih; i++){
        if (*(suara + i) == 1){
            (*kandidat1)++;
        } else if (*(suara + i) == 2){
            (*kandidat2)++;
        } else if (*(suara + i) == 3){
            (*kandidat3)++;
        }
    }
}

void bikinhistogram(int jumlah, char *nama_kandidat){
    printf("%s : ", nama_kandidat);

    for (int i = 0; i < jumlah; i++){
        printf("#");
    }
    printf("\n");
}