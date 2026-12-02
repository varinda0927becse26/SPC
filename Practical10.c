#include <stdio.h>
int main()
{
    int marks;
    char grade;
    printf("Enter Marks: ");
    scanf("%d", &marks);
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else
        grade = 'D';
    printf("Grade = %c\n", grade);
    switch(grade) {
        case 'A':
            printf("Excellent");
            break;
        case 'B':
            printf("Very Good");
            break;
        case 'C':
            printf("Good");
            break;
        default:
            printf("Needs Improvement");
    }
    return 0;
}
