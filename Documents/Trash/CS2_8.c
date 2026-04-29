#include <stdio.h>
#include <stdlib.h>

int main() {
    
    // deklarasi variabel dan buat array dinamis
    int size = 0, capacity = 2;
    float *arr = (float *) malloc(capacity * sizeof(float));
    float input = 0, avg = 0;

    printf("\n=== Sensor LDR - Running Average ===\n");
    printf("Masukkan -1 untuk stop\n");

    while (input != -1) {
        // input nilai lux, kalo == -1 keluar dari loop
        printf("\nlux ke-%d : ", size + 1);
        scanf("%f", &input);

        if (input == -1){
            break;
        }

        // jika array penuh, gandakan kapasitas
        if (size == capacity) {
            capacity *= 2;

            // realloc ubah size array
            float *temp = (float *) realloc(arr, capacity * sizeof(float));

            if (temp == NULL){
                printf("Alokasi memori baru gagal!\n");
                free(arr);
                return 1;
            }
            printf("[Kapasitas array diperbesar menjadi %d slot]\n", capacity);
        }
        
        // simpan data dan hitung running average
        float sum = 0;
        arr[size] = input;
        size++;
        
        for (int i = 0; i < size; i++){
            sum += arr[i];
        }
        avg = sum / size;
        printf("Running average : %.2f lux\n",  avg);
    }
    // tampilkan semua data
    printf("\n=== Hasil Pembacaan Sensor ===\n");
    for (int i = 0; i < size; i++){
        printf("Data ke-%d : %.2f lux\n", i+1, arr[i]);
    }

    printf("Rata-rata akhir : %.2f lux\n", avg);
    printf("Total data : %d", size);

    free(arr);
}