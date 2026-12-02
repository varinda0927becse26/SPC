#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], copy[100];
    int choice, result, i;
    char temp;
    do
    {
        printf("\n\nSTRING FUNCTIONS MENU");
        printf("\n1. Find length of string");
        printf("\n2. Concatenate two strings");
        printf("\n3. Copy a string");
        printf("\n4. Compare two strings");
        printf("\n5. Reverse a string");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", str1);
                printf("Length = %d", (int)strlen(str1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s", str1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%99s", str1);
                strcpy(copy, str1);
                printf("Copied string = %s", copy);
                break;
            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);
                result = strcmp(str1, str2);
                if(result == 0)
                    printf("Strings are equal");
                else
                    printf("Strings are not equal");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%99s", str1);
                i = 0;
                int j = strlen(str1) - 1;
                while(i < j)
                {
                    temp = str1[i];
                    str1[i] = str1[j];
                    str1[j] = temp;
                    i++;
                    j--;
                }
                printf("Reversed string = %s", str1);
                break;
            case 6:
                printf("Exiting program...");
                break;
            default:
                printf("Invalid choice!");
        }
    } while(choice != 6);
    return 0;
}

 
