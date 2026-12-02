#include <stdio.h>
#define COLLEGE_CODE 101
int main() {
    int age = 18;
    float percentage = 86.5;
    char grade = 'A';
    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("College Code = %d\n", COLLEGE_CODE);
    { int localVariable = 10;
        printf("Local Variable = %d\n", localVariable);
    }
    return 0;
}
