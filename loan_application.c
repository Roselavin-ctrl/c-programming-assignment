/*
Name:Roselavin Nyakio Murithi
Reg no: CT101/G/26454/25
Date:19/09/2025
Description:Loan application
*/

#include <stdio.h>

int main() {
    int age;
    double income;

    // Prompt the user for age
    printf("Enter your age: ");
    scanf("%d", &age);

    // Prompt the user for annual income
    printf("Enter your annual income (in Sh): ");
    scanf("%lf", &income);

    // Check eligibility
    if (age >= 21 && income >= 21000) {
        printf("Congratulations, you qualify for a loan.\n");
    } else {
        printf("Unfortunately, we are unable to offer you a loan at this time.\n");
    }

    return 0;
}
