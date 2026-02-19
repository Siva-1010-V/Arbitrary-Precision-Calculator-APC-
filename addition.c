#include "apc.h"
#include<stdio.h>
#include<stdlib.h>

/* Store the numbers in the list */
int insert_last(Dlist **head, Dlist **tail, int data)
{
	Dlist *new_temp = malloc(sizeof(Dlist));
	if(new_temp == NULL)
	{
		perror("Not Created\n");
		exit(0);
	}
	if(*head == NULL)
	{
		new_temp -> data = data;
		new_temp -> prev = NULL;
		new_temp -> next = NULL;
		*head = new_temp;
		*tail = new_temp;
		return SUCCESS;
	}
	else
	{
		Dlist *temp = *tail;
		new_temp -> data = data;
		new_temp -> next = NULL;
		new_temp -> prev = *tail;
		(*tail) -> next = new_temp;
		*tail = new_temp;
		return SUCCESS;
	}
	
}

/* Store the result in the list */
int insert_first(Dlist **head, Dlist **tail, int data)
{
	Dlist *new_temp = malloc(sizeof(Dlist));
	if(new_temp == NULL)
	{
		perror("Memory not allocated\n");
		exit(1);
	}
	new_temp -> data = data;
	new_temp -> prev = NULL;
	if(*head == NULL)
	{
		new_temp -> next = NULL;
		*head = new_temp;
		*tail = new_temp;
		return SUCCESS;
	}

	else
	{
		new_temp -> next = *head;
		(*head) -> prev = new_temp; 
		*head = new_temp;
		return SUCCESS;
	}
	return FAILURE;
}

/* store the operands into the list */
void digit_to_list(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2,char *argv[])
{
	char *str = argv[1];
	int i=0;
	while(str[i])
	{
		if(str[i] == '+' || str[i] == '-')
		{
			i++;
		}
		else
		{
			int data = str[i] - '0';
			insert_last(head1,tail1,data);
			i++;
		}
	}
	char *str1 = argv[3];
	i=0;
	while(str1[i])
	{
		if(str1[i] == '+' || str1[i] == '-')
		{
			i++;
		}
		else
		{
			int data = str1[i] - '0';
			insert_last(head2,tail2,data);
			i++;
		}
	}
}



int addition(Dlist **head1, Dlist **tail1,Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR , int sign)
{
	//printf("Hello\n");	
	Dlist *temp1 = *tail1;
	Dlist *temp2 = *tail2;

	int data = 0;
	int carry = 0;
	while(temp1 || temp2)
	{
		if(temp1 && temp2)
		{
			data = temp1 -> data + temp2 -> data + carry;
			carry = 0;
			if(data > 9)
			{
				insert_first(headR , tailR , (data%10));
				carry = 1;
			}
			else
			{
				insert_first(headR , tailR , data);
			}
			temp1 = temp1->prev;
			temp2 = temp2->prev;
		}
		else if(temp1)
		{
			data = temp1 -> data +  carry;
			carry = 0;
			if(data > 9)
			{
				insert_first(headR , tailR , ( data % 10));
				carry = 1;
			}
			else
			{
				insert_first(headR , tailR , data);
			}
			temp1 = temp1->prev;
		}
		else if(temp2)
		{
			data = temp2 -> data +  carry;
			carry = 0;
			if(data > 9)
			{
				insert_first(headR , tailR , (data % 10));
				carry = 1;
			}
			else
			{
				insert_first(headR , tailR , data);
			}
			temp2 = temp2->prev;
		}
	}
	if(carry != 0)
	{
		insert_first(headR , tailR , carry );
		carry = 0;	
	}
	remove_leading_zeros(headR,tailR);
	(*headR)->data = (*headR)->data * sign;
	return SUCCESS;
}
