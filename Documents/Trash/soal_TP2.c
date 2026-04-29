#include <stdio.h>

int main(void){
    int even = 0, odd = 0, pos_even = 0, neg_odd = 0, input=0, total = 0;

    while (input != 2025){
        printf("Enter an integer : ");
        scanf("%d", &input);

        if (input == 2025){
            break;
        }
        total++;

        if (input % 2 == 0){
            even++;
            if (input > 0){
                pos_even++;
            }
        }else if (input % 2 != 0){
            odd++;
            if (input < 0){
                neg_odd++;
            }
        }
    }
    printf("\n---The results are---\n");
    printf("Total numbers entered : %d\n", total);
    printf("Total even numbers : %d\n", even);
    printf("Total odd numbers : %d\n", odd);
    printf("Total positive even numbers : %d\n", pos_even);
    printf("Total negative odd numbers : %d\n", neg_odd);
}