
#include "student.h"

void deleteNode(SLL **ptr)
{
    SLL *temp, *prev;
    char choice;
    char name[50];
    int roll, count;

    if(*ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nR/r : Delete by roll number\n");
    printf("N/n : Delete by name\n");
    printf("Enter your choice: ");
    scanf(" %c", &choice);

    if(choice == 'R' || choice == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);
    }
    else if(choice == 'N' || choice == 'n')
    {
        printf("Enter student name: ");
        scanf(" %49[^\n]", name);

        temp = *ptr;
        count = 0;

        printf("\nMatching records:\n");

        while(temp != NULL)
        {
            if(strcmp(temp->name, name) == 0)
            {
                printf("Roll No: %d  Name: %s  Percentage: %.2f\n",
                       temp->rollno, temp->name, temp->percentage);
                count++;
            }

            temp = temp->next;
        }

        if(count == 0)
        {
            printf("Student not found\n");
            return;
        }

        if(count > 1)
        {
            printf("Enter the roll number to delete: ");
            scanf("%d", &roll);
        }
        else
        {
            temp = *ptr;

            while(temp != NULL)
            {
                if(strcmp(temp->name, name) == 0)
                {
                    roll = temp->rollno;
                    break;
                }

                temp = temp->next;
            }
        }
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }

    // Search for the selected roll number

    temp = *ptr;
    prev = NULL;

    while(temp != NULL)
    {
        if(temp->rollno == roll)
        {
            break;
        }

        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Student record not found\n");
        return;
    }

    // Delete the node

    if(prev == NULL)
    {
        *ptr = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }

    free(temp);

    printf("Student record deleted successfully\n");
}
