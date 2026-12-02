#include <stdio.h>
int main() {
    int a, b, c, max;
    int i = 65;
    float f = 10.75;
    char ch = 'A';
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c): ((b > c) ? b : c);
    printf("\nMaximum number = %d\n", max);
    printf("\nType Casting Demonstration:\n");
    printf("int value = %d\n", i);
    printf("float value = %.2f\n", f);
    printf("char value = %c\n", ch);
    printf("\nAfter Type Casting:\n");
    printf("int to float = %.2f\n", (float)i);
    printf("float to int = %d\n", (int)f);
    printf("char to int = %d\n", (int)ch);
    printf("int to char = %c\n", (char)i);
    return 0;
}
