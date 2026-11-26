
#include "student.h"

void printNode(SLL *ptr)
{
    if(ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nRoll No.\tName\t\tPercentage\n");

    while(ptr != NULL)
    {
        printf("%d\t\t%s\t\t%.2f\n",
               ptr->rollno, ptr->name, ptr->percentage);

        ptr = ptr->next;
    }
}
