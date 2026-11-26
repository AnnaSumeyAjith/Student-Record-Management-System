
#include "student.h"

void saveFile(SLL *ptr)
{
    FILE *fp;

    fp = fopen("student.dat", "w");

    if(fp == NULL)
    {
        printf("File could not be opened\n");
        return;
    }

    while(ptr != NULL)
    {
        fprintf(fp, "%d %.2f %s\n",
                ptr->rollno, ptr->percentage, ptr->name);

        ptr = ptr->next;
    }

    fclose(fp);

    printf("Records saved successfully\n");
}


void readFile(SLL **ptr)
{
    FILE *fp;
    SLL *new, *temp;

    int roll;
    char name[50];
    float percentage;

    fp = fopen("student.dat", "r");

    if(fp == NULL)
    {
        return;
    }

    while(fscanf(fp, "%d %f ", &roll, &percentage) == 2)
    {
        if(fgets(name, 50, fp) == NULL)
            break;

        name[strcspn(name, "\n")] = '\0';

        new = (SLL *)malloc(sizeof(SLL));

        if(new == NULL)
        {
            printf("Memory allocation failed\n");
            break;
        }

        new->rollno = roll;
        new->percentage = percentage;
        strcpy(new->name, name);
        new->next = NULL;

        if(*ptr == NULL)
        {
            *ptr = new;
        }
        else
        {
            temp = *ptr;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = new;
        }
    }

    fclose(fp);
}
