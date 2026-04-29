#include <stdio.h>

int main (void) {
    int loop, sum1 = 0, sum2 = 0, sum3 = 0, input;
    
    for (loop = 1; loop <= 20; loop++) {
        printf("Enter a number (1 / 2 / 3): ");
        scanf("%d", &input);

        if (input != 1 && input != 2 && input != 3) {
            printf("Invalid input. Please enter 1, 2, or 3.\n");
            loop--;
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