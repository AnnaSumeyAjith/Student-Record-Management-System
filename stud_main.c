
#include "student.h"

int main()
{
    SLL *head = 0;
    char choice, ch;

    readFile(&head);

    while(1)
    {
        printf("\n******** STUDENT RECORD MENU ********\n");
        printf("a/A : Add new record\n");
        printf("d/D : Delete a record\n");
        printf("s/S : Show the list\n");
        printf("m/M : Modify a record\n");
        printf("v/V : Save records\n");
        printf("t/T : Sort the list\n");
        printf("l/L : Delete all records\n");
        printf("r/R : Reverse the list\n");
        printf("e/E : Exit\n");

        printf("\nEnter your choice: ");
        scanf(" %c", &choice);

        switch(choice)
        {
            case 'a':
            case 'A':
                addNode(&head);
                break;

            case 'd':
            case 'D':
                deleteNode(&head);
                break;

            case 's':
            case 'S':
                printNode(head);
                break;

            case 'm':
            case 'M':
                modifyNode(head);
                break;

            case 'v':
            case 'V':
                saveFile(head);
                break;

            case 't':
            case 'T':
                sortData(&head);
                break;

            case 'l':
            case 'L':
                deleteAll(&head);
                break;

            case 'r':
            case 'R':
                reverseLinks(&head);
                break;

            case 'e':
            case 'E':
                printf("\nS/s : Save and exit\n");
                printf("E/e : Exit without saving\n");
                printf("Enter your choice: ");
                scanf(" %c", &ch);

                if(ch == 'S' || ch == 's')
                    saveFile(head);
                else if(ch != 'E' && ch != 'e')
                {
                    printf("Invalid choice\n");
                    break;
                }

                deleteAll(&head);
                return 0;

            default:
                printf("Invalid menu choice\n");
        }
    }

    return 0;
}


// Sort student records
void sortData(SLL **ptr)
{
    SLL *temp, *pos;
    int roll;
    float percentage;
    char name[50], ch;

    if(*ptr == NULL || (*ptr)->next == NULL)
    {
        printf("Not enough records to sort\n");
        return;
    }

    printf("\nN/n : Sort by name\n");
    printf("P/p : Sort by percentage\n");
    printf("Enter your choice: ");
    scanf(" %c", &ch);

    if(ch != 'N' && ch != 'n' && ch != 'P' && ch != 'p')
    {
        printf("Invalid choice\n");
        return;
    }

    for(temp = *ptr; temp->next != NULL; temp = temp->next)
    {
        for(pos = temp->next; pos != NULL; pos = pos->next)
        {
            if(((ch == 'N' || ch == 'n') &&
                strcmp(temp->name, pos->name) > 0) ||
               ((ch == 'P' || ch == 'p') &&
                temp->percentage < pos->percentage))
            {
                roll = temp->rollno;
                temp->rollno = pos->rollno;
                pos->rollno = roll;

                strcpy(name, temp->name);
                strcpy(temp->name, pos->name);
                strcpy(pos->name, name);

                percentage = temp->percentage;
                temp->percentage = pos->percentage;
                pos->percentage = percentage;
            }
        }
    }

    printf("Records sorted successfully\n");
}


// Delete all student records
void deleteAll(SLL **ptr)
{
    SLL *temp;

    while(*ptr != NULL)
    {
        temp = *ptr;
        *ptr = (*ptr)->next;
        free(temp);
    }

    printf("All records deleted successfully\n");
}


// Reverse the linked list
void reverseLinks(SLL **ptr)
{
    SLL *prev = NULL, *current = *ptr, *next;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    *ptr = prev;

    printf("List reversed successfully\n");
}
