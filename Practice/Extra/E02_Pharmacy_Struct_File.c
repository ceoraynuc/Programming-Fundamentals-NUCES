/*
 * EXTRA 02 - Pharmacy inventory: array of structures + file write/read
 * Saves medicines to medicines.txt, reads them back, shows low stock.
 */
#include <stdio.h>

struct Medicine {
    int id;
    char name[30];
    int quantity;
    float price;
};

int main() {
    struct Medicine list[4] = {
        {1, "Panadol", 120, 35.5f},
        {2, "Brufen", 8, 60.0f},
        {3, "Augmentin", 25, 450.0f},
        {4, "Disprin", 5, 20.0f}
    };

    FILE *fp = fopen("medicines.txt", "w");
    if (!fp) { printf("Cannot open file\n"); return 1; }
    for (int i = 0; i < 4; i++)
        fprintf(fp, "%d %s %d %.2f\n", list[i].id, list[i].name, list[i].quantity, list[i].price);
    fclose(fp);

    struct Medicine m;
    float stockValue = 0;
    fp = fopen("medicines.txt", "r");
    if (!fp) { printf("Cannot open file\n"); return 1; }
    printf("%-4s %-12s %5s %8s\n", "ID", "Name", "Qty", "Price");
    while (fscanf(fp, "%d %29s %d %f", &m.id, m.name, &m.quantity, &m.price) == 4) {
        printf("%-4d %-12s %5d %8.2f%s\n", m.id, m.name, m.quantity, m.price,
               m.quantity < 10 ? "  <-- LOW STOCK" : "");
        stockValue += m.quantity * m.price;
    }
    fclose(fp);
    printf("Total stock value = Rs. %.2f\n", stockValue);
    return 0;
}
