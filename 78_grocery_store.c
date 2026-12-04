/*A campus grocery store tracks each product name, quantity in stock, and minimum required quantity using parallel arrays. 
Identify products below their minimum level and calculate the units needed to restore each to its minimum. 
Display the low-stock products in descending order of shortage; if two shortages are equal, preserve their original input order. 
Also print the total units needed for restocking. 
Constraints and requirements 
• 1 <= N <= 50. Names are single words with at most 29 characters. Current and minimum quantities are non-negative integers. 
• Use arrays, loops, and comparisons only; do not use library sorting or string functions. 
• When no product needs restocking, print None and total restock units = 0. */
#include <stdio.h>


void copyString(char dest[], const char src[]) {
    int k = 0;
    while (src[k] != '\0') {
        dest[k] = src[k];
        k++;
    }
    dest[k] = '\0';
}

int main() {
    int n;
    char item[50][30];
    int now[50], req[50];

    printf("Enter number of items in grocery: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%29s %d %d", item[i], &now[i], &req[i]);
    }

    char lowItem[50][30];
    int shortage[50];
    int count = 0;
    int totalRestock = 0;

    
    for (int i = 0; i < n; i++) {
        if (now[i] < req[i]) {
            copyString(lowItem[count], item[i]);
            shortage[count] = req[i] - now[i];
            totalRestock += shortage[count];
            count++;
        }
    }

    
    if (count == 0) {
        printf("None\n");
        printf("Total restock units = 0\n");
        return 0;
    }

   
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            if (shortage[j] < shortage[j + 1]) {
                
                int tempShortage = shortage[j];
                shortage[j] = shortage[j + 1];
                shortage[j + 1] = tempShortage;

                
                char tempName[30];
                copyString(tempName, lowItem[j]);
                copyString(lowItem[j], lowItem[j + 1]);
                copyString(lowItem[j + 1], tempName);
            }
        }
    }

    
    printf("\nLow-stock products (descending shortage):\n");
    for (int i = 0; i < count; i++) {
        printf("%s: %d\n", lowItem[i], shortage[i]);
    }
    printf("Total restock units = %d\n", totalRestock);

    return 0;
}
