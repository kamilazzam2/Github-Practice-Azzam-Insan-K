// jalankan kode ini dan jelaskan apa yang terjadi
#include <stdio.h>

void mySwapP(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp; 
}

void mySwapV(int a, int b) {
    int temp = a;
    a = b;
    b = temp; 
}

int main() {
    int a = 1, b = 2, c = 3, d = 4;
    mySwapP(&a, &b);
    mySwapV(c, d);
    printf("%d %d %d %d\n", a, b, c, d);
    return 0;
}


