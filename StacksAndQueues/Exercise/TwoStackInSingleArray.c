/* Write a program to implement 2 stacks in a single array of size N. The stacks should not show overflow if there is even a single slot available in the array. Write the function popA(), popB(), pushA(), pushB() for pushing and popping from these stacks */

#include<stdio.h>

#define MAX 6

int stack_array[MAX];
int top1 = -1;
int top2 = MAX;

void push_stack1(int item);
void push_stack2(int item);
int pop_stack1();
int pop_stack2();
void display1();
void display2();
int is_empty1();
int is_full1();
int is_empty2();
int is_full2();

int main()
{
	int item,choice;

	while(1)
	{
		printf("\n===== Stack Operations =====\n");
		printf("1.Push into Stack1\n");
		printf("2.Push into Stack2\n");
		printf("3.Pop from Stack1\n");
		printf("4.Pop from Stack2\n");
		printf("5.Display Stack 1\n");
		printf("6.Display Stack 2\n");
		printf("7.Quit\n");
		printf("\nEnter your choice : ");
		scanf("%d",&choice);
		printf("\n");

		switch(choice)
		{
			case 1:
				printf("Enter item to insert : ");
				scanf("%d",&item);
				push_stack1(item);
				break;
			case 2:
				printf("Enter item to insert : ");
				scanf("%d",&item);
				push_stack2(item);
				break;
			case 3:
				if(top1 == -1)
				{
					printf("Stack1 is empty\n");
				}
				else
				{
					printf("%d item poped from stack 1\n",pop_stack1());
				}
				break;
			case 4:
				if(top2 == MAX)
				{
					printf("Stack2 is empty\n");
				}
				else
				{
					printf("%d item poped from stack 2\n",pop_stack2());
				}
				break;
			case 5:
				display1();
				break;
			case 6:
				display2();
				break;
			case 7:
				return 0;
			default:
				printf("Wrong choice\n");
				break;
		}
	}
	return 0;
}

void push_stack1(int item)
{
	if(is_full1())
	{
		printf("Stack Overflow\n");
		return;
	}
	printf("before top = %d\n",top1);
	stack_array[++top1] = item;
	printf("top = %d\n",top1);
	printf("stack = %d\n",stack_array[top1]);
}

void push_stack2(int item)
{
	if(is_full2())
	{
		printf("Stack Overflow\n");
		return;
	}
	stack_array[--top2] = item;
}

int pop_stack1()
{
	int item;

	if(is_empty1())
	{
		printf("Stack 1 Underflow\n");
		return -1;
	}
	item = stack_array[top1];
	top1 = top1 - 1;
	return item;
}

int pop_stack2()
{
	int item;

	if(is_empty2())
	{
		printf("Stack 2 Underflow\n");
		return -1;
	}
	item = stack_array[top2];
	top2 = top2 + 1;
	return item;
}

int is_empty1()
{
	if(top1 == -1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int is_empty2()
{
	if(top2 == MAX)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int is_full1()
{
	if(top1 == MAX-1 || top1+1 == top2)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int is_full2()
{
	if(top2 == 0 || top2-1 == top1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

void display1()
{
	int i;

	if(is_empty1())
	{
		printf("Stack1 is empty\n");
		return;
	}
	printf("\n===== Stack 1 =====\n");
	for(i=top1;i>=0;i--)
	{
		printf("| %d |\n",stack_array[i]);
	}
}

void display2()
{
	int i;

	if(is_empty2())
	{
		printf("Stack2 is empty\n");
		return;
	}
	printf("\n===== Stack 2 =====\n");
	for(i=top2; i<MAX ;i++)
	{
		printf("| %d |\n",stack_array[i]);
	}
}

