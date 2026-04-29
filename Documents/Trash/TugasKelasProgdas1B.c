#include <stdio.h>

int main (void) {
    int sentinel_num, sum1 = 0, sum2 = 0, sum3 = 0, input;
    printf("Enter a sentinel number (except 1, 2, or 3): ");
    scanf("%d", &sentinel_num);

    while (input != sentinel_num) {
        printf("Enter a number (1 / 2 / 3): ");
        scanf("%d", &input);

        if (input != 1 && input != 2 && input != 3) {
            printf("Invalid input. Please enter number again between 1, 2, or 3.\n");
            continue; 
        }

        if (input == 1) {
            sum1 ++;
        } else if (input == 2) {
            sum2 ++;
        } else if (input == 3) {
            sum3 ++;
        }
        }
    printf("Total sum of 1's: %d\n", sum1);
    printf("Total sum of 2's: %d\n", sum2);
    printf("Total sum of 3's: %d\n", sum3);
    }