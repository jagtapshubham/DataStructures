/* 
 * Implement a stack in an array such that the stack starts from the last position of array i.e. initially the top is at the last position of the array, and it moves towards the beginning of array as the element are pushed.
*/

#include<stdio.h>

#define MAX 5

int stack_array[MAX];
int top = MAX;

void push(int item);
int pop();
void display();
int is_empty();
int is_full();

int main()
{
	int item,choice;

	while(1)
	{
		printf("\n===== Stack Operation =====\n");
		printf("1.Push\n");
		printf("2.Pop\n");
		printf("3.Display\n");
		printf("4.Exit\n");
		printf("\nEnter your choice : ");
		scanf("%d",&choice);
		printf("\n");

		switch(choice)
		{
			case 1:
				printf("Enter item to insert : ");
				scanf("%d",&item);
				push(item);
				break;
			case 2:
				if(top == MAX)
				{
					printf("Stack is empty\n");
				}
				else
				{
					printf("%d item poped from stack\n",pop());
				}
				break;
			case 3:
				display();
				break;
			case 4:
				return 0;
			default:
				printf("Wrong choice\n");
				break;
		}
	}
	return 0;
}

void push(int item)
{
	if(is_full())
	{
		printf("Stack Overflow\n");
		return;
	}
	stack_array[--top] = item; 
}

int pop()
{
	int item;

	if(is_empty())
	{
		printf("Stack Underflow\n");
		return -1;
	}

	item = stack_array[top];
	top = top + 1;
	return item;
}

void display()
{
	int i;

	if(is_empty())
	{
		printf("Stack is empty\n");
		return;
	}
	for(i=top;i<=MAX-1;i++)
	{
		if(i == top)
		{
			printf("| %d |<-Top\n",stack_array[i]);
		}
		else
		{
			printf("| %d |\n",stack_array[i]);
		}
	}
	printf("\n");
}

int is_empty()
{
	if(top == MAX)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int is_full()
{
	if(top == 0)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

