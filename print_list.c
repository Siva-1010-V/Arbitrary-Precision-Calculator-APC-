#include "APC.h"

void print_list(Dlist *head)
{
    if(head == NULL)
    {
        printf("List is Empty : \n");
    }

    else
    {
        printf(" Result : ");
        while(head)
        {
            printf("%d",head -> data);
            head = head -> next;
        }
        printf("\n");
    }
}