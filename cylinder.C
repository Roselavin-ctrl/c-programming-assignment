/* 
Name:Roselavin Nyakio Muriithi
Reg no: CT101/G/26454/25
Date:19/09/2025
Description:VOLUME AND SURFACE AREA
*/

#include <stdio.h>
#define PI 3.14159265359  // Define the value of p

int main() {
    double radius, height;
    double volume, surfaceArea;

    // Prompt the user for radius and height
    printf("Enter the radius of the cylinder: ");
    scanf("%lf", &radius);

    printf("Enter the height of the cylinder: ");
    scanf("%lf", &height);

    // Calculate the volume and surface area
    volume = PI * radius * radius * height;  // pr²h
    surfaceArea = 2 * PI * radius * radius + 2 * PI * radius * height; // 2pr² + 2prh

    // Display the results
    printf("\n--- Results ---\n");
    printf("Volume of the cylinder: %.2lf\n", volume);
    printf("Surface area of the cylinder: %.2lf\n", surfaceArea);

    return 0;
}
