/*
 * In-Lab DMA Task 3: Shopping Cart System
 * malloc for initial products, realloc in a loop while customer adds more.
 */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, more;
    char again;
    float *prices;

    printf("How many products do you want to purchase? ");
    scanf("%d", &n);
    if (n <= 0) { printf("Invalid number.\n"); return 1; }

    prices = (float *)malloc(n * sizeof(float));
    if (prices == NULL) { printf("Memory allocation failed!\n"); return 1; }

    for (int i = 0; i < n; i++) {
        printf("Price of product %d: ", i + 1);
        scanf("%f", &prices[i]);
    }

    printf("Add more products? (y/n): ");
    scanf(" %c", &again);
    while (again == 'y' || again == 'Y') {
        printf("How many more? ");
        scanf("%d", &more);
        if (more > 0) {
            float *temp = (float *)realloc(prices, (n + more) * sizeof(float));
            if (temp == NULL) { printf("Reallocation failed!\n"); free(prices); return 1; }
            prices = temp;
            for (int i = n; i < n + more; i++) {
                printf("Price of product %d: ", i + 1);
                scanf("%f", &prices[i]);
            }
            n += more;
        }
        printf("Add more products? (y/n): ");
        scanf(" %c", &again);
    }

    float total = 0;
    printf("\n===== SHOPPING BILL =====\n");
    for (int i = 0; i < n; i++) {
        printf("Product %-3d Rs. %10.2f\n", i + 1, prices[i]);
        total += prices[i];
    }
    printf("-------------------------\n");
    printf("Total       Rs. %10.2f\n", total);

    free(prices);
    return 0;
}
