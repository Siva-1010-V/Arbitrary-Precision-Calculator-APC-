#include "APC.h"

int division(Dlist** head_1, Dlist** tail_1, Dlist** head_2, Dlist** tail_2, Dlist** head_R, Dlist** tail_R, int sign)
{
    if((*head_1)->data == 0 && (*head_2)->data == 0)
    {
        insert_first(head_R, tail_R, 0);
        return SUCCESS;
    }
    else if((*head_2)->data == 0)
    {
        printf("Error -> Infinity\n");
        return FAILURE;
    }

    Dlist *quo_head = NULL;
    Dlist *quo_tail = NULL;

    Dlist *temp_quo_head = NULL;
    Dlist *temp_quo_tail = NULL;

    Dlist *result_quo_head = NULL;
    Dlist *result_quo_tail = NULL;

    insert_first(&quo_head, &quo_tail, 0);
    insert_first(&temp_quo_head, &temp_quo_tail, 1);

    while ( (compare_list(*head_1, *head_2)) == SUCCESS )
    {
        subtraction(head_1, tail_1, head_2, tail_2, head_R, tail_R, 1);

        *head_1 = *head_R;
        *tail_1 = *tail_R;

        *head_R = NULL;
        *tail_R = NULL;

        addition(&quo_head, &quo_tail, &temp_quo_head, &temp_quo_tail, &result_quo_head, &result_quo_tail, 1);

        quo_head = result_quo_head;
        quo_tail = result_quo_tail;

        result_quo_head = NULL;
        result_quo_tail = NULL;    
    }

    *head_R = quo_head;
    *tail_R = quo_tail;

    (*head_R)->data = (*head_R)->data * sign;

    return SUCCESS;
}