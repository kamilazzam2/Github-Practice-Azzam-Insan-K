#include <stdio.h>
#include <stdbool.h>

int main() {
    // TODO: Deklarasikan variabel N, kemudian minta Input `N` dari user
    int N;
    printf("Masukkan jumlah pokemon :");
    scanf("%d", &N);
    
    // TODO: Deklarasikan array `HP` dengan ukuran sebesar `N`
    int HP[N];

    // TODO: Minta input elemen HP masing-masing Pokemon menggunakan perulangan for
    for (int i = 0; i < N; i++){
        printf("Masukkan HP pokemon : ");
        scanf("%d", &HP[i]);
    }

    bool turn_end = false;
    
    // Gunakan boolean flag di bawah ini untuk mencatat penggunaan Ability
    bool munkidori_used = false;
    bool dusclops_used = false;
    bool dusknoir_used = false;
    
    // Gunakan sistem Looping While ini untuk menu
    while (!turn_end) {
        printf("\n--- MENU SERANGAN ---\n");
        printf("1. Adrena-Brain Munkidori (30 Damage)\n");
        printf("2. Cursed Blast Dusclops (50 Damage)\n");
        printf("3. Cursed Blast Dusknoir (130 Damage)\n");
        printf("4. Phantom Dive Dragapult ex (Turn End)\n");
        
        int pilihan, target;
        printf("\nPilihan: ");
        scanf("%d", &pilihan);
        
        if (pilihan == 1) {
            // TODO: Pengolahan Munkidori (Cek apakah sudah dipakai belum)
            if (munkidori_used == true){
                printf("Ability Munkidori sudah dipakai\n");
            } else {
                munkidori_used = true;

                printf("\nTarget indeks : ");
                scanf("%d", &target);

                HP[target] -= 30; // 1. Mengubah logika pengurangan dari =- menjadi -=

            }
            
        } else if (pilihan == 2) {
            // TODO: Pengolahan Dusclops (Cek apakah sudah dipakai belum)
            if (dusclops_used == true){
                printf("Ability Dusclops sudah dipakai\n");
            } else {
                dusclops_used = true;

                printf("\nTarget indeks : ");
                scanf("%d", &target);

                HP[target] -= 50; // 1. Mengubah logika pengurangan dari =- menjadi -=
            }
        } else if (pilihan == 3) {
            // TODO: Pengolahan Dusknoir (Cek apakah sudah dipakai belum)
            if (dusknoir_used == true){
                printf("Ability Dusknoir sudah dipakai\n");
            } else {
                dusknoir_used = true;

                printf("\nTarget indeks : ");
                scanf("%d", &target);

                HP[target] -= 130; // 1. Mengubah logika pengurangan dari =- menjadi -=
            }
        } else if (pilihan == 4) {
            // TODO: Pengolahan Dragapult ex dan sebarkan Damage Counter
            HP[0] -= 200; // 1. Mengubah logika pengurangan dari =- menjadi -=

            printf("\nSebarkan 6 Damage Counter!\n");
            
            for(int i = 0; i < 6; i++){ // 2. Mengubah maksimal damage counter dari "jumlah pokemon musuh" menjadi 6 kali 
                printf("Target d-counter ke-%d : ", i+1);
                scanf("%d", &target);

                HP[target] -= 10; // 1. Mengubah logika pengurangan dari =- menjadi -=
            }
            
            // Akhiri perulangan
            turn_end = true;
        } else {
            printf("Pilihan tidak valid!\n");
        }
        
        // TODO: Cek semua elemen array di sini, jadikan 0 apabila ada yang nilainya negatif (HP < 0)
        for(int i = 0; i < N; i++){ 
            if(HP[i] <= 0){
                HP[i] = 0;
            }
        }
    }
    
    // TODO: Print rekap akhir array
    
    printf("\n=== TURN END ===\n");

    printf("\nStatus HP akhir : \n");

    for (int i = 0; i < N; i++){
        printf("\nPokemon %d : %d HP", i, HP[i]);
    }
    return 0;
}
