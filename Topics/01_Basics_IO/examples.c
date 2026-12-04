/* Topic 01 examples: data types, sizeof, operators, casting, formatting */
#include <stdio.h>

#define PI 3.14159

int main() {
    /* ---- Beginner: data types and sizes ---- */
    char c = 'A';
    int i = 42;
    float f = 3.5f;
    double d = 2.718281828;
    printf("char %c (ASCII %d), int %d, float %.2f, double %.6f\n", c, c, i, f, d);
    printf("sizeof: char=%zu int=%zu float=%zu double=%zu long long=%zu\n",
           sizeof(char), sizeof(int), sizeof(float), sizeof(double), sizeof(long long));

    /* ---- Operators ---- */
    int a = 17, b = 5;
    printf("\n%d + %d = %d\n", a, b, a + b);
    printf("%d / %d = %d (integer division)\n", a, b, a / b);
    printf("%d %% %d = %d (remainder)\n", a, b, a % b);
    printf("(float)%d / %d = %.2f\n", a, b, (float)a / b);

    int x = 5;
    int y = x++;           /* y = 5, x = 6 */
    int z = ++x;           /* x = 7, z = 7 */
    printf("\npost/pre increment: y=%d z=%d x=%d\n", y, z, x);

    printf("\nRelational 5 > 3 = %d, logical (5>3 && 2>4) = %d\n", 5 > 3, (5 > 3 && 2 > 4));
    printf("Bitwise 6&3=%d 6|3=%d 6^3=%d 6<<1=%d 6>>1=%d\n", 6 & 3, 6 | 3, 6 ^ 3, 6 << 1, 6 >> 1);

    /* ---- Intermediate: circle area, temperature conversion ---- */
    float radius = 2.5f;
    printf("\nArea of circle r=%.1f is %.3f\n", radius, PI * radius * radius);
    float celsius = 37;
    printf("%.1f C = %.1f F\n", celsius, celsius * 9 / 5 + 32);

    /* ---- Advanced: character arithmetic and swapping without temp ---- */
    char digit = '7';
    printf("\nChar '7' as number = %d, 'a' to upper = %c\n", digit - '0', 'a' - 32);
    int p = 3, q = 9;
    p = p ^ q; q = p ^ q; p = p ^ q;
    printf("XOR swap -> p=%d q=%d\n", p, q);

    /* formatted table */
    printf("\n%-10s|%6s|%8s\n", "Item", "Qty", "Price");
    printf("%-10s|%6d|%8.2f\n", "Pen", 3, 25.0);
    printf("%-10s|%6d|%8.2f\n", "Notebook", 2, 180.5);
    return 0;
}
