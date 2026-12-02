/*
 Patistuta Kipchirchir Bii
  CT101/G/26635/25
  Week 13
  KIRINYAGA UNIVERSITY
*/
#include <stdio.h>

int main() {
    FILE *filePtr;
    double amount, totalSales = 0.0;

    // Open sales.txt in read mode
    filePtr = fopen("sales.txt", "r");

    if (filePtr == NULL) {
        printf("Error: Could not open sales.txt!\n");
        return 1;
    }

    // i. Read all transactions line by line
    while (fscanf(filePtr, "%lf", &amount) == 1) {
        totalSales += amount;
    }

    // ii. Display total sales for the day
    printf("Total Sales for the Day: %.2f\n", totalSales);

    // iii. Properly close the file
    fclose(filePtr);

    return 0;
}