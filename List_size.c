#include "apc.h"

void remove_leading_zeros(Dlist **head_R, Dlist **tail_R)
{
    Dlist *temp = *head_R;

    if (temp == NULL)
        return;

    while (temp->next != NULL && temp->data == 0)
    {
        *head_R = temp->next;
        (*head_R)->prev = NULL;
        free(temp);
        temp = *head_R;
    }
}

int check_numbers(char *arr[])
{
    char *str1 = arr[1];
    char *str2 = arr[3];
    int i=0;

   if(!(arr[2][0] == '+' || arr[2][0] == '-' || arr[2][0] == '*' || arr[2][0] == '/'))
   {
        return FAILURE;
   }
    while(str1[i])
    {
        if(!((str1[i] >= '0' && str1[i] <= '9') || str1[i] == '+' || str1[i] == '-' ))
        {
            return FAILURE;
        }
        i++;
    }
    i=0;
    while(str2[i])
    {
        if(!((str2[i] >= '0' && str2[i] <= '9') || str2[0] == '+' || str2[0] == '-'))
        {
            return FAILURE;
        }
        i++;
    }
    return SUCCESS;
}

int compare_list(Dlist *head1,Dlist *head2)
{
    Dlist *temp1 = head1;
    Dlist *temp2 = head2;

    int num1 = 0;
    int num2 = 0;
    while(temp1)
    {
        temp1 = temp1 -> next;
        num1++;
    }
    while(temp2)
    {
        temp2 = temp2 -> next;
        num2++;
    }

    temp1 = head1;
    temp2 = head2;

    if(num1 > num2)
    {
        return SUCCESS;
    }
    else if(num1 < num2)
    {
        return FAILURE;
    }
    else if(num1 == num2)
    {
        int flag = 0;
        while(temp1 && temp2)
        {
            if(temp1 -> data > temp2 -> data)
            {
                return SUCCESS;
                flag = 1;
            }
            else if(temp1 -> data < temp2 -> data)
            {
                return FAILURE;
                flag = 0;
            }
            temp1 = temp1 -> next;
            temp2 = temp2 -> next;
        }
    }
    return SUCCESS;
}