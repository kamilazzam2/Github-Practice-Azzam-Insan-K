#include <stdio.h>
#include <stdlib.h>

int main() {
    //input limit dan batas trigonacci
    int limit;

    printf("Masukkan batas maksimal : ");
    scanf("%d", &limit);

    //alokasikan array dan error handling, variable awal size = 0 dan capacity = 3
    int size = 0, capacity = 3;
    int *deretPtr = (int *) malloc(capacity * sizeof(int));

    if (deretPtr == NULL){
        printf("Alokasi tidak berhasil!\n");
        return 1;
    }


    //inisialisasi awal trigonacci
    int a = 1, b = 1, c = 2;

    //simpan selama masih kurang dari limit
    while (a < limit) {
        //jika kapasitas penuh realloc, kasih error handling
        if (size >= capacity) {
            //capacity bertambah tiap loop
            capacity++; // 1. Menukar posisi increment capacity dengan alokasi memori dinamis
            int *temp = (int *) realloc(deretPtr, capacity * sizeof(int)); // 1. Menukar posisi increment capacity dengan alokasi memori dinamis
        
            if (temp == NULL){ // 2. Menambah pengecekan keberhasilan alokasi memori yang baru
                printf("Gagal alokasi ulang memori!\n");
                free(deretPtr);
                return 1;
            }
            deretPtr = temp; // 3. Memasukkan alamat memori yang baru ke array lama
        }
        
        deretPtr[size] = a; // 4. Inialisasi atau memasukkan nilai ke dalam array satu per satu
        size++;

        //hitung Trigonacci berikutnya
        int next = a + b + c; // 5. Menambah logika trigonacci yang benar
        a = b;
        b = c;
        c = next;

    }

    //output array
    printf("deret Trigonacci: ");
    for (int i = 0; i < size; i++){
        printf("%d ", deretPtr[i]);
    }

    printf("\n");

    printf("\njumlah elemen: %d\n", size);
    //free memory
    free(deretPtr);
    return 0;
}
