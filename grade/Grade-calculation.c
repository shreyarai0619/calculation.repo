#include<stdio.h>

int main() {
    int score;
    char grade;

    printf("Enter score out of 100: ");
    scanf("%d", &score);

    grade = (score >= 90 && score <= 100) ? printf("A") 
            : (score >= 80) ? printf("B") 
            : (score >= 70) ? printf("C")
            : (score >= 60) ? printf("D")
            : (score >= 50) ? printf("E")
            : printf("F");

    printf(" Your Grade is : %c", grade);

    return 0;
}