#include <stdio.h>

/*
Penjelasannya :
Union memungkinkan kita menyimpan tipe data yang berbeda 
di dalam satu lokasi memori yang sama sehingga hanya satu 
elemen yang bisa menyimpan nilai dengan benar pada satu waktu.
*/
union KarakterAtauAngka {
    int angka;
    char huruf;
};

int main() {
    union KarakterAtauAngka data;

    // Langkah 1: Memasukkan data berupa huruf
    data.huruf = 'A';
    printf("-- Menyimpan huruf 'A' --\n");
    printf("Isi union (huruf): %c\n\n", data.huruf);

    // Langkah 2: Memasukkan data berupa angka
    data.angka = 100;
    printf("-- Menyimpan angka 100 --\n");
    printf("Isi union (angka): %d\n", data.angka);

    return 0;
}