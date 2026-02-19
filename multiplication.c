#include "apc.h"

int multiplication(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR,int sign)
{
	Dlist *h1 = NULL, *t1 = NULL;
	Dlist *h2 = NULL, *t2 = NULL;
	Dlist *h3 = NULL, *t3 = NULL;

	Dlist *temp1;
	Dlist *temp2;

	int data = 0;
	int carry = 0; 
	int zero = 0;

	temp2 = *tail2;
	while(temp2)
	{
    	temp1 = *tail1;   // reset every time
    	carry = 0;

    	for(int i = 0; i < zero; i++)
    	{
        	insert_first(&h2, &t2, 0);
    	}

    	while(temp1)
    	{
        	data = (temp1->data) * (temp2->data) + carry;
       	    carry = data / 10;
        	insert_first(&h2, &t2, data % 10);
        	temp1 = temp1->prev;
    	}

    	if(carry != 0)
    	{
        	insert_first(&h2, &t2, carry);
    	}

    	temp2 = temp2->prev;   // only once!
    	zero++;

    	addition(&h1,&t1,&h2,&t2,&h3,&t3,1);
    	h1 = h3;
    	t1 = t3;

    	h2 = t2 = NULL;
    	h3 = t3 = NULL;
	}
	*headR = h1;
	*tailR = t1;
	remove_leading_zeros(headR,tailR);
	((*headR) -> data) = ((*headR) -> data ) * sign;
}

