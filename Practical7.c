#include <stdio.h>
int main() {
    int a = 10, b = 5;
    printf("Addition = %d\n", a + b);
    printf("Greater = %d\n", a > b);
    printf("Logical AND = %d\n", a && b);
    a += 2;
    printf("Assignment Result = %d\n", a);
    printf("Increment = %d\n", ++a);
    printf("Bitwise AND = %d\n", a & b);
    return 0;
}
