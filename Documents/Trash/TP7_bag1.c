#include <stdio.h>

int main() {
    int n;
    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    float data[n], total = 0, average, smallest, biggest;

    printf("Masukkan data:\n");
    for (int i = 0; i < n; i++) {
        scanf("%f", &data[i]);
        total += data[i];
    }

    average = total / n;

    smallest = data[0];
    for (int i = 0; i < n; i++){
        if (data[i] < smallest){
            smallest = data[i];
        }
    }

    biggest = data[0];
    for (int i = 0; i < n; i++){
        if (data[i] > biggest){
            biggest = data[i];
        }
    }

    printf("Rata-rata data = %.2f\n", average);
    printf("Angka terbesar data adalah = %.2f\n", biggest);
    printf("Angka terkecil data adalah = %.2f\n", smallest);

    return 0;
}
