#include <stdio.h>
#include <stdlib.h>

// Deklarasi struct bernama student sesuai dengan batasan soal
struct student {
    char name[50];
    char npm[30];
    char high_school[50];
    char phone[30];
};

// Fungsi modular untuk mencetak tabel
void printTable(struct student *arr, int n) {
    printf("\n\n");
    printf("| Nama\t\t\t| NPM\t\t\t| Asal SMA\t\t| No. Telepon\t\t|\n");
    for(int i = 0; i < n; i++) {
        printf("| %-20s\t| %-20s\t| %-20s\t| %-20s\t|\n", arr[i].name, arr[i].npm, arr[i].high_school, arr[i].phone);
    }
}

int main() {
    int n;
    
    printf("Masukkan jumlah data mahasiswa yang ingin diinput: ");
    scanf("%d", &n);
    
    // Alokasi memori dinamis untuk array of struct berdasarkan input user
    struct student *data = (struct student *)malloc(n * sizeof(struct student));
    
    if (data == NULL) {
        printf("Gagal mengalokasikan memori.\n");
        return 1;
    }

    // Loop untuk meminta input dari user
    for(int i = 0; i < n; i++) {
        printf("\n--- Data Mahasiswa ke-%d ---\n", i + 1);
        printf("Nama        : ");
        scanf(" %[^\n]s", data[i].name); // Mengambil string dengan spasi
        printf("NPM         : ");
        scanf(" %[^\n]s", data[i].npm);
        printf("Asal SMA    : ");
        scanf(" %[^\n]s", data[i].high_school);
        printf("No. Telepon : ");
        scanf(" %[^\n]s", data[i].phone);
    }

    // Memanggil fungsi untuk menampilkan tabel
    printTable(data, n);

    // Membebaskan memori
    free(data);
    return 0;
}