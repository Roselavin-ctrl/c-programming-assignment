/* 
name:Roselavin Nyakio Muriithi
Reg no:CT101/G/26454/25
Date: 19/09/2025
Description: c program that prompts the user to enter height,bank balance 
and phone number


*/
#include <stdio.h>

int main() {
    float height;           // for height in meters or cm
    double bankBalance;     // for bank balance (can hold decimals)
    char phoneNumber[20];   // for phone number as a string (safer)

    // Prompt and read height
    printf("Enter your height (in meters): ");
    scanf("%f", &height);

    // Prompt and read bank balance
    printf("Enter your bank balance: ");
    scanf("%lf", &bankBalance);

    // Clear the input buffer (optional, avoids newline issues)
    getchar();

    // Prompt and read phone number
    printf("Enter your phone number: ");
    fgets(phoneNumber, sizeof(phoneNumber), stdin);

    // Output the collected data
    printf("\n--- Your Details ---\n");
    printf("Height: %.2f m\n", height);
    printf("Bank Balance: %.2f\n", bankBalance);
    printf("Phone Number: %s\n", phoneNumber);

    return 0;
}
