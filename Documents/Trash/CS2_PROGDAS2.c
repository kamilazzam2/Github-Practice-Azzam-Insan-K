#include <stdio.h>

int main (void){
    int modal, target;
    float bulan_1, bulan_2, bulan_3, total;

    //Inputnya
    printf("\n---Saldo Akhir Ballnabi---\n");
    printf("Masukkan modal awal: ");
    scanf("%d", &modal);
    printf("Masukkan target hasil : ");
    scanf("%d", &target);
    printf("Masukkan persentase perubahan bulan 1 : ");
    scanf("%f", &bulan_1);
    printf("Masukkan persentase perubahan bulan 2 : ");
    scanf("%f", &bulan_2);
    printf("Masukkan persentase perubahan bulan 3 : ");
    scanf("%f", &bulan_3);

    //Perhitungannya
    total = modal + bulan_1/100 * modal;
    total = total + bulan_2/100 * total;
    total = total + bulan_3/100 * total;

    if (total >= target){
        printf("\nTotal : %.2f ... target tercapai!", total);
    }else {
        printf("\nTotal : %.2f ... gagal capai target!", total);
    }
}