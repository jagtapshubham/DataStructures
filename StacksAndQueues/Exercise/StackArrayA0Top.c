/* 
 * Implement a stack in array A,using A[0] as the top  
*/

#include<stdio.h>

#define MAX 5

int stack_array[MAX];
int last = -1;
int top = -1;

void push(int item);
int pop();
void display();
int is_empty();

int main()
{
	int item,choice;

	while(1)
	{
		printf("\n===== Stack Operation =====\n");
		printf("1.Push\n");
		printf("2.Pop\n");
		printf("3.Display\n");
		printf("4.Quit\n");
		printf("\nEnter your choice : ");
		scanf("%d",&choice);
		printf("\n");
		switch(choice)
		{
			case 1:
				printf("Enter item to insert : ");
				scanf("%d",&item);
				if(last == MAX-1)
				{
					printf("Stack Overflow\n");
				}
				else
				{
					push(item);
				}
				break;
			case 2:
				if(top == -1)
				{
					printf("Stack is empty\n");
				}
				else
				{
					printf("Element poped is %d\n",pop());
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
	int temp_last,temp;

	if(last == MAX-1)
	{
		printf("Stack Overflow");
		return;
	}
	temp_last = last;
	while(last >= 0)
	{
		temp = stack_array[last];
		last++;
		stack_array[last] = temp;
		last = last - 2;
	}
	last = ++temp_last;
	stack_array[0] = item;
	top = 0;
}

int pop()
{
	int temp_last,item;

	if(is_empty())
	{
		printf("Stack Underflow\n");
		return -1;
	}
	else
	{
		item = stack_array[0];
		if(top == last)
		{
			top = -1;
			last = -1;
			return item;
		}
		top++;
		while(top <= last)
		{
			stack_array[top-1] = stack_array[top];
			temp_last = top - 1;
			top++;
		}
	}
	last = temp_last;
	top = 0;
	return item;
}

void display()
{
	int i;

	if(is_empty())
	{
		printf("Stack Underflow\n");
		return;
	}
	for(i=0;i<=last;i++)
	{
		printf("| %d |\n",stack_array[i]);
	}
	printf("\n");
}

int is_empty()
{
	if(top == -1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

