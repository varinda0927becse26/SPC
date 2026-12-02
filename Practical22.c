#include <stdio.h>
int main()
{
    int marks[50], n, i;
    int total = 0, highest, lowest;
    float average;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
    highest = lowest = marks[0];
    for(i = 0; i < n; i++)
    {
        total = total + marks[i];
        if(marks[i] > highest)
            highest = marks[i];
        if(marks[i] < lowest)
            lowest = marks[i];
    }
    average = (float)total / n;
    printf("\nTotal = %d", total);
    printf("\nAverage = %.2f", average);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d\n", lowest);
    // Matrix Addition
    int a[2][2], b[2][2], sum[2][2];
    printf("\nEnter first 2x2 matrix:\n");
    for(i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    }
    printf("Enter second 2x2 matrix:\n");
    for(i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    }
    printf("Sum of matrices:\n");
    for(i = 0; i < 2; i++)
    {
        for(int j = 0; j < 2; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
