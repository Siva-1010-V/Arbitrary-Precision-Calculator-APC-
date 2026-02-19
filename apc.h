#ifndef APC_H
#define APC_H

#include <stdlib.h>
#include<stdio.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
    struct node *prev;
    int data;
    struct node *next;
} Dlist;

void remove_leading_zeros(Dlist **head_R, Dlist **tail_R);

/* To print the Result list */
void print_list(Dlist *head); 

/* To compare which number is larger */
int compare_list(Dlist *head1,Dlist *head2);

/* To check the input is only numbers */
int check_numbers(char *arr[]);

/* To know the size of the parameter */
int list_size(char *str[]);

/* Store the numbers in the list */
int insert_last(Dlist **head, Dlist **tail, int data);

/* Store the result in the list */
int insert_first(Dlist **head, Dlist **tail, int data);

/* Store the operands into the list */
void digit_to_list(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2,char *argv[]);

/* Arithmetic operations */
int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR, int sign);

int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR, int sign);

int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR, int sign);

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR, int sign);

#endif