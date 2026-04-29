#include <stdio.h>

// Typo diperbaiki: SLICE_OF_IFE menjadi SLICE_OF_LIFE
typedef enum {
    FANTASY, ROMANCE, COMEDY, SLICE_OF_LIFE 
} genre;

typedef union {
    int nilai_bul;
    float nilai_des;
} rating;

typedef struct {
    char judul[51];
    genre genrebuku;
    rating ratingbuku;
} buku;

int main(void) {
    int jumlah;
    printf("Jumlah buku : ");
    scanf("%d", &jumlah);

    buku databuku[jumlah];

    for (int i = 0; i < jumlah; i++) {
        printf("\n=== Input data buku ke-%d ===\n", i + 1);
        
        printf("Judul : ");
        scanf(" %[^\n]", databuku[i].judul); 

        printf("Pilih genre (0 = FANTASY, 1 = ROMANCE, 2 = COMEDY, 3 = SLICE OF LIFE) : ");
        scanf("%d", &databuku[i].genrebuku);

        printf("Rating (0.0 - 5.0) : ");
        scanf("%f", &databuku[i].ratingbuku.nilai_des); 
    }

    printf("\n=== Hasil Data Buku ===\n");

    for (int i = 0; i < jumlah; i++) {
        printf("\nJudul\t: %s\n", databuku[i].judul);

        switch (databuku[i].genrebuku) {
            case FANTASY:
                printf("Genre\t: FANTASY\n");
                break;
            case ROMANCE:
                printf("Genre\t: ROMANCE\n");
                break;
            case COMEDY:
                printf("Genre\t: COMEDY\n");
                break;
            case SLICE_OF_LIFE:
                printf("Genre\t: SLICE OF LIFE\n");
                break;
            default:
                printf("Genre\t: UNKNOWN\n");
                break;
        }
        
        printf("Rating\t: %.2f\n", databuku[i].ratingbuku.nilai_des); 
    }
    
    return 0;
}
