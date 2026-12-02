#include <stdio.h>
int main() {
    char name;   
    int age;
    float m1, m2, m3, avg;
    printf("Enter name: ");
    scanf("%c", &name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter Marks in 3 Subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
    avg = (m1 + m2 + m3) / 3;
    printf("\nStudent Details\n");
    printf("Name (Initial): %c\n", name);
    printf("Age : %d\n", age);
    printf("Average Marks : %.2f\n", avg);
    return 0;
}
