#include <stdio.h>
#define LENGTH 10
#define WIDTH 5
int main() {
    int area;
//  calculating area using macros
    area = LENGTH * WIDTH;
    printf("Length = %d\n", LENGTH);
    printf("Width = %d\n", WIDTH);
    printf("Area = %d", area);
    return 0;
}
