#include <stdio.h>

int main() {
    float sales, commission;

    // 1. Get the sales amount from the user
    printf("Enter the sales amount (Rs.): ");
    scanf("%f", &sales);

    // 2. Calculate commission based on the given slabs
    if (sales >= 30001) {
        commission = sales * 0.15;
    } 
    else if (sales >= 22001) {
        commission = sales * 0.10;
    } 
    else if (sales >= 12001) {
        commission = sales * 0.07;
    } 
    else if (sales >= 5001) {
        commission = sales * 0.03;
    } 
    else if (sales >= 0) {
        commission = 0.0;
    } 
    else {
        printf("Invalid input. Sales cannot be negative.\n");
        return 1; 
    }

    // 3. Display the result
    printf("Calculated Commission: Rs. %.2f\n", commission);

    return 0;
}