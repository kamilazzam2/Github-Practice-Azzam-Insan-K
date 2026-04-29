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

    size = sizeof(deretPtr)/deretPtr[0];

    //simpan selama masih kurang dari limit
    while (a < limit) {
        //jika kapasitas penuh realloc, kasih error handling
        if (size >= capacity) {
            //capacity bertambah tiap loop
            int *temp = (int *) realloc(deretPtr, capacity * sizeof(int));
            capacity ++;
        }
        //hitung Trigonacci berikutnya
        deretPtr[size] = deretPtr[size - 1] + deretPtr[size - 2];
        a = deretPtr[size];
        size++;
    }

    //output array
    printf("deret Trigonacci: ");
    for (int i = 0; i < size; i++){
        printf("%d, ", deretPtr[i]);
    }

    printf("\n");

    printf("\njumlah elemen: %d\n", size);
    //free memory
    free(deretPtr);
    return 0;
}
