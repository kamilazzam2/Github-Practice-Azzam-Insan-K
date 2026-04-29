#include <stdio.h>

int main (){
    int R, C, baris_emas, kolom_emas;

    printf("\nMasukkan ukuran Booster Box : ");
    scanf("%d %d", &R, &C);

    if (R < 2 || C < 2){
        printf("\nUkuran box terlalu kecil!\n");
        return 1;
    }

    float berat[R][C], maxtotal = 0, total;

    printf("Masukkan berat pack (gram) : \n");
    for (int i = 0; i < R; i++){
        for (int j = 0; j < C; j++){
            printf("\nBerat pada baris ke-%d, kolom ke-%d : ", i, j);
            scanf("%f", &berat[i][j]);
        }
    }

    for (int i = 0; i < R-1; i++){
        for (int j = 0; j < C-1; j++){
            total = berat[i][j] + berat[i][j+1] + berat[i+1][j] + berat[i+1][j+1];
            if (total > maxtotal){
                maxtotal = total;
                baris_emas = i;
                kolom_emas = j;
            }
        }
    }

    printf("\nCluster Emas ditemukan pada baris-%d, kolom-%d !\n", baris_emas, kolom_emas);
    printf("\nTotal berat : %.2f gram\n", maxtotal);

    printf("\nIsi Cluster : \n");
    printf("%.2f\t%.2f\n", berat[baris_emas][kolom_emas], berat[baris_emas][kolom_emas + 1]);
    printf("%.2f\t%.2f\n", berat[baris_emas + 1][kolom_emas], berat[baris_emas + 1][kolom_emas + 1]);
    return 0;
}