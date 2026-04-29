#include <stdio.h>

void buat_table(int partai[][4], int jumlah_suara_partai[]);

int main (void){
    int partai [3][4] = {{0,0,0,0} , {0,0,0,0}, {0,0,0,0}};
    int jumlah_suara_partai[3] = {0,0,0};
    int jumlah_pemilih, input1, input2;

    printf("\nInput : \n");
    printf("Jumlah Pemilih : ");
    scanf("%d", &jumlah_pemilih);

    for (int i = 0; i < jumlah_pemilih; i++){
        printf("\nKota\t(pilih 1 sampai 4) :");
        scanf("%d", &input1);
        printf("Partai\t(pilih 1 sampai 3) :");
        scanf("%d", &input2);

        if (input2 == 1){
            if (input1 == 1){
                partai [0][0] += 1;
            } else if (input1 == 2){
                partai [0][1] += 1;
            } else if (input1 == 3){
                partai [0][2] += 1;
            } else if (input1 == 4){
                partai [0][3] += 1;
            } 

            jumlah_suara_partai [0] ++;
        } else if (input2 == 2){
            if (input1 == 1){
                partai [1][0] += 1;
            } else if (input1 == 2){
                partai [1][1] += 1;
            } else if (input1 == 3){
                partai [1][2] += 1;
            } else if (input1 == 4){
                partai [1][3] += 1;
            } 

            jumlah_suara_partai [1] ++;
        } else if (input2 == 3){
            if (input1 == 1){
                partai [2][0] += 1;
            } else if (input1 == 2){
                partai [2][1] += 1;
            } else if (input1 == 3){
                partai [2][2] += 1;
            } else if (input1 == 4){
                partai [2][3] += 1;
            }

            jumlah_suara_partai [2] ++;
        }
    }

    printf("\nOutput : \n");
    buat_table(partai, jumlah_suara_partai);
}

void buat_table (int partai [][4], int jumlah_suara_partai[]){
    printf("Partai\tKota 1\tKota 2\tKota 3\tKota 4\tTotal\n");

    for (int i = 0; i < 3; i++){
        printf("%d\t", i+1);
        for (int j = 0; j < 4; j++){
            printf("%d\t", partai[i][j]);
        }

        printf("%d\n", jumlah_suara_partai[i]);
    }
}
