#include <stdio.h>
#include <stdlib.h>

int main() {
    //input limit dan batas trigonacci
    int limit;
    int *temp;

    printf("Masukkan batas maksimal : ");
    scanf("%d", &limit);

    //alokasikan array dan error handling, variable awal size = 0 dan capacity = 3
    int size = 0, capacity = 3;
    int *arr = (int *) malloc(capacity * sizeof(int));

    if (arr == NULL){
        printf("Alokasi memori gagal!\n");
        return 1;
    }


    //inisialisasi awal trigonacci
    int a = 1, b = 1, c = 2;

    //simpan selama masih kurang dari limit
    while (a < limit) {
        //jika kapasitas penuh realloc, kasih error handling
        if (size >= capacity) {
            //capacity bertambah tiap loop
            capacity++;
            temp = (int *) realloc(arr, capacity * sizeof(int));
        
            if (temp == NULL){
                printf("Gagal alokasi ulang memori!\n");
                free(arr);
                return 1;
            }
            arr = temp;
        }
        
        arr[size] = a;
        size++;

        //hitung Trigonacci berikutnya
        int next = a + b + c;
        a = b;
        b = c;
        c = next;

    }

    //output array
    printf("deret Trigonacci: ");
    for (int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }

    printf("\n");

    printf("\njumlah elemen: %d\n", size);
    //free memory
    free(arr);
    return 0;
}

