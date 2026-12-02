#include <stdio.h>
struct Employee
{
    int id;
    char name[30];
    float salary[3];
};
int main()
{
    struct Employee e[4];
    int i, j;
    float total;
    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &e[i].id);
        printf("Enter name: ");
        scanf("%29s", e[i].name);
        for(j = 0; j < 3; j++)
        {
            printf("Enter salary for month %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);
        }
    }
    printf("\nEmployee Details:\n");
    for(i = 0; i < 5; i++)
    {
        total = 0;
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        for(j = 0; j < 3; j++)
        {
            printf("\nMonth %d Salary: %.2f",
                   j + 1, e[i].salary[j]);
            total = total + e[i].salary[j];
        }
        printf("\nTotal Salary: %.2f\n", total);
    }
    return 0;
}
