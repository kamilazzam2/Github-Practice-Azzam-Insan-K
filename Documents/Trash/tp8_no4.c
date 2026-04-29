#include <stdio.h>
#include <string.h>

// pilih fungsi swap yang benar dari soal 3
void mySwapP(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp; 
}

// fungsi untuk membalik urutan array
void reverseOrder(int arr[], int n) {
    /* ubah array dari
       1, 2, 3, 4, 5 menjadi 5, 4, 3, 2, 1 */
    for (int i = 0; i < n / 2; i++){
        mySwapP(&arr[i], &arr[n - i - 1]);
    }
}

// buat fungsi untuk menampilkan array, mirip seperti sebelumnya
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void swapChar (char *a, char *b){
    char temp = *a;
    *a = *b;
    *b = temp;
}

void reverseOrderChar (char nameback[], int n){
    for (int i = 0; i < n / 2; i++){
        swapChar(&nameback[i], &nameback[n - i - 1]);
    }
}

int main() {
    // letakkan array NPMPtr-mu di sini
    int NPMptr [5] = {25, 6, 64, 46, 65};
    int NPMsize = 5;    

    printf("Array asli NPM : ");
    printArray(NPMptr, NPMsize);

    printf("reversed array: ");
    reverseOrder(NPMptr, NPMsize);
    printArray(NPMptr, NPMsize);

    /* BONUS 15 Poin
    ingat nameBackward[] = "idub"
    sekarang sesuaikan fungsi untuk membalik ARRAY OF CHARACTER ini
    */

    char nameBackward [] = "nasni";
    int panjang = strlen(nameBackward);

    reverseOrderChar(nameBackward, panjang);
    printf("%s", nameBackward);

    return 0;
}