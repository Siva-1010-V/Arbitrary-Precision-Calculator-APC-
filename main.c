#include<stdio.h>
#include "apc.h"


int main(int argc,char *argv[])
{
	/* Declare the pointers */
	if (argc != 4)
	{
    	printf("Usage: <num1> <operator> <num2>\n");
    	return FAILURE;
	}
	int sign = 0;

	if (check_numbers(argv) == FAILURE)
	{
    	printf("Error: Invalid operands or operator.\n");
    	return FAILURE;
	}
	//int ret = list_size(argv);
	Dlist *head1=NULL, *tail1=NULL;
    Dlist *head2=NULL, *tail2=NULL; 
    Dlist *headR=NULL, *tailR=NULL;

	digit_to_list(&head1,&tail1,&head2,&tail2,argv);
	char op = argv[2][0];
	switch (op)
	{
		case '+':
		if(argv[1][0] == '-' && argv[3][0] == '-')
		{
			addition(&head1,&tail1,&head2,&tail2,&headR,&tailR,-1);
		}
		else if(argv[1][0] == '-')
		{
			if(compare_list( head1, head2) == SUCCESS)
			{
				subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR,-1);
			}
			else
			{
				subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR,1);
			}	
		}
		else if(argv[3][0] == '-')
		{
			if(compare_list( head1, head2) == SUCCESS)
			{
				subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR,1);
			}
			else
			{
				subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR,-1);
			}	
		}
		else
		{
			addition(&head2,&tail2,&head1,&tail1,&headR,&tailR, 1);
		}
		print_list(headR);
		break;

		case '-':
		
			if(argv[1][0] == '-' && argv[3][0] == '-')
			{
				if(compare_list( head1, head2) == SUCCESS)
				{
					subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR,-1);
				}
				else
				{
					subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR,1);
				}
			}
			else if(argv[1][0] == '-')
			{
				addition(&head2,&tail2,&head1,&tail1,&headR,&tailR, -1);	
			}
			else if(argv[3][0] == '-')
			{
				addition(&head2,&tail2,&head1,&tail1,&headR,&tailR, 1);		
			}
			else
			{
				if(compare_list( head1, head2) == SUCCESS)
				{
					subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR,1);
				}
				else
				{
					subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR,-1);
				}
			}
			print_list(headR);
			break;

		case '*':
			if(argv[1][0] == '-'  && argv[3][0] == '-')
			{
				multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR,1);
				sign = '-';
			}
			else if(argv[1][0] == '-')
			{
				multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR,-1);
				sign = '-';
			}
			else if(argv[3][0] == '-')
			{
				multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR,-1);
				sign = '-';
			}	
			else
			{
				multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR,1);
			}
			print_list(headR);
			break;

		case '/':	
			if(argv[1][0] == '-'  && argv[3][0] == '-')
			{
				if(division(&head1,&tail1,&head2,&tail2,&headR,&tailR,1) == SUCCESS)
				{
					print_list(headR);
				}
				else
				{
					return 0;
				}
			}
			else if(argv[1][0] == '-')
			{
				if(division(&head1,&tail1,&head2,&tail2,&headR,&tailR,-1) == SUCCESS)
				{
					print_list(headR);
				}
				else
				{
					return 0;
				}
			}
			else if(argv[3][0] == '-')
			{
				if(division(&head1,&tail1,&head2,&tail2,&headR,&tailR,-1) == SUCCESS)
				{
					print_list(headR);
				}
				else
				{
					return 0;
				}
			}
			else
			{
				if(division(&head1,&tail1,&head2,&tail2,&headR,&tailR,1) == SUCCESS)
				{
					print_list(headR);
				}
				else
				{
					return 0;
				}
			}
			//print_list(headR);
			break;
			
		default:
			printf("Invalid Input:-( Try again...\n");
	}
	return 0;
}