#include <stdio.h>

void buat_table (int partai[]);

int main (void){
    int jumlah_pemilih = 0;
    int input;
    int partai[3] = {0,0,0};

    printf("\nInput : \n");
    printf("Jumlah pemilih : ");
    scanf("%d", &jumlah_pemilih);

    for (int i = 1; i <= jumlah_pemilih ; i++){
        scanf("%d", &input);

        if (input == 1){
            partai[0] += 1;
        } else if (input == 2){
            partai[1] += 1;
        } else if (input == 3){
            partai[2] += 1;
        }
    }

    printf("\nOutput : \n");
    buat_table(partai);
}

void buat_table(int partai[]){
    printf("Partai\tSuara\tHistogram\n");
    for (int i = 0; i < 3; i++){
        printf("%d\t%d\t", i+1, partai[i]);
        for (int j = 1; j <= partai[i]; j++){
            printf("#");
        } printf("\n");
    }
}
