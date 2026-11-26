
#include "student.h"

void addNode(SLL **ptr)
{
    SLL *new, *pos;
    int i, found;

    // Create a new node
    new = (SLL *)malloc(sizeof(SLL));

    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    // Find the smallest available roll number
    i = 1;

    while(1)
    {
        pos = *ptr;
        found = 0;

        while(pos != NULL)
        {
            if(pos->rollno == i)
            {
                found = 1;
                break;
            }

            pos = pos->next;
        }

        if(found == 0)
            break;

        i++;
    }

    new->rollno = i;

    // Enter student details
    printf("Enter student name: ");
    scanf(" %49[^\n]", new->name);

    do
    {
        printf("Enter percentage: ");
        scanf("%f", &new->percentage);

        if(new->percentage < 0 || new->percentage > 100)
        {
            printf("Invalid percentage. Enter between 0 and 100\n");
        }

    }while(new->percentage < 0 || new->percentage > 100);

    new->next = NULL;

    // Insert the node at the end
    if(*ptr == NULL)
    {
        *ptr = new;
    }
    else
    {
        pos = *ptr;

        while(pos->next != NULL)
        {
            pos = pos->next;
        }

        pos->next = new;
    }

    printf("\nStudent record added successfully\n");
    printf("Assigned Roll Number: %d\n", new->rollno);
}
