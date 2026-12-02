#include <stdio.h>
#include <math.h>
int main() {
    int n, original, temp, digit;
    int count = 0;
    int sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    original = n;
    temp = n;
    while (temp != 0) {
        count++;
        temp = temp / 10;
    }
    for (temp = n; temp != 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + (int)pow(digit, count);
    }
    if (sum == original)
        printf("%d is an Armstrong number.", original);
    else
        printf("%d is not an Armstrong number.", original);
    return 0;
}
