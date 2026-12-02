#include <stdio.h>
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    switch ((n > 0) - (n < 0))
    {
        case 1:
            printf("Number is positive.");
            break;
        case -1:
            printf("Number is negative.");
            break;
        case 0:
            printf("Number is zero.");
            break;
    }
    return 0;
}
