#include <stdio.h>

void displayHeader(){
    printf("\n===============================\n");
    printf("     PT. KELBA - HR SYSTEM    \n");
    printf("   New Employee Registration  \n");
    printf("===============================\n\n");
}

void profile(char name[], int b, float c, float d, char e) {
    printf("\n--- [ EMPLOYEE PROFILE ] ---\n");
    printf("Name                : %s\n", name);
    printf("Years of Experience : %d\n", b);
    printf("Performance Rating  : %.2f\n", c);
    printf("Employment Score    : %.2f\n", d);
    printf("Grade               : %c\n", e);
    printf("----------------------------\n");
}

float calculateScore(int yearsExp, float perfRating, float empScore) {
    empScore = yearsExp * perfRating;
    return empScore;
}

char determineGrade(float empScore, char grade) {
    if (empScore >= 80) {
        grade = 'S';
    } else if (empScore >= 50) {
        grade = 'A';
    } else if (empScore >= 25) {
        grade = 'B'; 
    } else if (empScore >= 10) {
        grade = 'C';
    } else if (empScore >= 0) {
        grade = 'D';
    } else if (empScore < 0) {
        printf("Angka invalid\n");
    }
    return grade;
}

int main (void) {
    char name [50], grade;
    int yearsExp = 0;
    float perfRating = 0, empScore = 0;

    displayHeader();

    printf("Masukkan nama karyawan : ");
    scanf("%[^\n]", &name);
    printf("Masukkan lama pengalaman kerja karyawan : ");
    scanf("%d", &yearsExp);
    printf("Masukkan nilai rata-rata performa : ");
    scanf("%f", &perfRating);

    empScore = calculateScore(yearsExp, perfRating, empScore);

    grade = determineGrade(empScore, grade);

    profile(name, yearsExp, perfRating, empScore, grade);
}
