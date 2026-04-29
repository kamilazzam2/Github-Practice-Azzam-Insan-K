#include <stdio.h>

// === RECURSIVE FUNCTIONS ===

// Menghitung n! secara rekursif
// Base case: factorial(0) = 1
// Recursive: factorial(n) = n * factorial(n-1)
// Return -1 jika n < 0
long long factorial(int n) {
    if (n == 0) {
        return 1;
    } else if (n < 0) {
        return -1;
    } else {
        return n * factorial(n - 1);
    }
}

// Menghitung Permutasi P(n, r) = n! / (n-r)!
// Gunakan factorial() di dalamnya
// Return -1 jika input tidak valid
long long permutation(int n, int r) {
    if (n < 0 || r < 0 || r > n) {
        return -1;
    } else {
        return factorial (n) / factorial (n - r);
    }
}

// Menghitung Kombinasi C(n, r) = n! / (r! * (n-r)!)
// Gunakan factorial() di dalamnya
// Return -1 jika input tidak valid
long long combination(int n, int r) {
    if (n < 0 || r < 0 || r > n) {
        return -1;
    } else {
        return factorial (n) / ( factorial (r) * factorial (n - r) );
    }
}

// Menghitung GCD / FPB secara rekursif (Euclidean Algorithm)
// Base case: gcd(a, 0) = a
// Recursive: gcd(a, b) = gcd(b, a % b)
int gcd(int a, int b) {
    if (a == 0 && b == 0) {
        printf("Error : a & b must not be zero\n");
        return -1;
    }
    if (b == 0) {
        return a;
    } else {
        return gcd (b, a % b);
    }
}

int main() {
    int choice, val1, val2;
    long long result;

    printf("============================================\n");
    printf("     BARNABOY'S COMBINATORICS CALC\n");
    printf("          ~ Recursive Edition ~\n");
    printf("============================================\n");
    printf(" 1. Factorial (n!)              [Recursive]\n");
    printf(" 2. Permutation P(n, r)         [Uses Factorial]\n");
    printf(" 3. Combination C(n, r)         [Uses Factorial]\n");
    printf(" 4. GCD / FPB (a, b)            [Recursive Euclidean]\n");
    printf(" 0. Exit\n");
    printf("============================================\n");

    do {
        // Tampilkan prompt & baca pilihan
        printf("\nEnter your choice : ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // Factorial — baca n, panggil factorial()
                // Cek return -1 untuk error handling

                printf("\n --- Factorial (Recursive) ---\n");
                printf("Enter n (>= 0) : ");
                scanf("%d", &val1);

                result = factorial(val1);
                if (result == -1) {
                    printf("Error : n must not be negative\n");
                    break;
                }
                printf("Result : %d! = %lld\n", val1, result);
                break;
            case 2:
                // Permutation — baca n dan r, panggil permutation()
                // Cek n < 0, r < 0, atau r > n untuk error handling

                printf("\n --- Permutation P(n, r) ---\n");
                printf("Enter n (>= 0) : ");
                scanf("%d", &val1);
                printf("Enter r (0 <= r <= n) : ");
                scanf("%d", &val2);

                result = permutation(val1, val2);
                if (result == -1) {
                    printf("Error : n & r must not be zero and n must be greater than a\n");
                }
                printf("Result : P(%d, %d) = %lld\n", val1, val2, result);
                break;
            case 3:
                // Combination — baca n dan r, panggil combination()
                // Cek n < 0, r < 0, atau r > n untuk error handling

                printf("\n --- Combination C(n, r) ---\n");
                printf("Enter n (>= 0) : ");
                scanf("%d", &val1);
                printf("Enter r (0 <= r <= n) : ");
                scanf("%d", &val2);

                result = combination(val1, val2);
                if (result == -1) {
                    printf("Error : n & r must not be zero and n must be greater than a\n");
                    break;
                }
                printf("Result : C(%d, %d) = %lld\n", val1, val2, result);
                break;
            case 4:
                // GCD — baca a dan b, panggil gcd()
                // Cek keduanya 0 untuk error handling

                printf("\n --- GCD / FPB (Recursive Euclidean) ---\n");
                printf("Enter a (>= 0) : ");
                scanf("%d", &val1);
                printf("Enter b (>= 0) : ");
                scanf("%d", &val2);

                result = gcd(val1, val2);
                if (result == -1) {
                    printf("Error : a & b must not be zero\n");
                }

                printf("Result : GCD(%d, %d) = %lld\n", val1, val2, result);
                break;
            case 0:
                printf("\nKeep studying, Barnaboy! \n");
                break;
            default:
                // Invalid input
                printf("Invalid choice! Please try again.\n");
                break;
        }

    } while (choice != 0);

    return 0;
}
