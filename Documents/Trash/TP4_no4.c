#include <stdio.h>

int main() {
    int stamina = 100;    
    int bunga_dikunjungi = 0;
    int konsumsi_stamina;
    int target_bunga = 5;
    int jumlah_perulangan = 1;

    for (jumlah_perulangan; jumlah_perulangan <= target_bunga + 1; jumlah_perulangan++) {
        printf("Bunga ke-%d, masukkan stamina yang dihabiskan (%%): ", bunga_dikunjungi + 1);
        scanf("%d", &konsumsi_stamina);

        if (konsumsi_stamina <= stamina) {
            stamina -= konsumsi_stamina;
            bunga_dikunjungi++; 
            
            printf("Sisa stamina Barnabee: %d%%\n", stamina);
            
            if (stamina < 20 && stamina > 0) {
                printf("Peringatan: Stamina sangat rendah!\n");
            }
        } else {
            printf("Barnabee terlalu lelah! Sisa stamina tidak cukup.\n", stamina);
            break;  
        }
    }
    

    printf("\n== LAPORAN HARIAN BARNABEE ==\n");
    printf("Jumlah bunga yang berhasil dikunjungi: %d\n", bunga_dikunjungi);
    printf("Target Ratu Lebah: %d bunga\n", target_bunga);

    if (bunga_dikunjungi >= target_bunga) {
        printf("STATUS: Selamat! Barnabee tidak dicambuk hari ini.\n");
    } else {
        printf("STATUS: Target gagal. Barnabee segera dicambuk oleh Ratu!\n");
    }

    return 0;
}
