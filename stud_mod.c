
#include "student.h"

void modifyNode(SLL *ptr)
{
    SLL *temp;
    char choice, name[50];
    int roll, count = 0;
    float percentage;

    if(ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nR/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");
    printf("Enter your choice: ");
    scanf(" %c", &choice);

    if(choice == 'R' || choice == 'r')
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);
    }
    else if(choice == 'N' || choice == 'n')
    {
        printf("Enter name: ");
        scanf(" %49[^\n]", name);
    }
    else if(choice == 'P' || choice == 'p')
    {
        printf("Enter percentage: ");
        scanf("%f", &percentage);
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }

    // Search for matching records

    temp = ptr;

    while(temp != NULL)
    {
        if((choice == 'R' || choice == 'r') && temp->rollno == roll ||
           (choice == 'N' || choice == 'n') && strcmp(temp->name, name) == 0 ||
           (choice == 'P' || choice == 'p') && temp->percentage == percentage)
        {
            printf("Roll No: %d  Name: %s  Percentage: %.2f\n",
                   temp->rollno, temp->name, temp->percentage);

            count++;
            roll = temp->rollno;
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
        printf("Enter roll number to modify: ");
        scanf("%d", &roll);
    }

    // Find the selected record

    temp = ptr;

    while(temp != NULL)
    {
        if(temp->rollno == roll &&
           ((choice == 'R' || choice == 'r') ||
            (choice == 'N' || choice == 'n') && strcmp(temp->name, name) == 0 ||
            (choice == 'P' || choice == 'p') && temp->percentage == percentage))
        {
            break;
        }

        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Student record not found\n");
        return;
    }

    printf("\nEnter new name: ");
    scanf(" %49[^\n]", temp->name);

    do
    {
        printf("Enter new percentage: ");
        scanf("%f", &temp->percentage);

        if(temp->percentage < 0 || temp->percentage > 100)
            printf("Enter percentage between 0 and 100\n");

    }while(temp->percentage < 0 || temp->percentage > 100);

    printf("Record modified successfully\n");
}
