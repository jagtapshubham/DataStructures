/* Write a program to implement 2 queues in a single array. The queues should not show overflow if there is even single slot available in the array */

#include<stdio.h>

#define MAX 6

int queue[MAX];
int front1 = -1;
int rear1 = -1;

int front2 = MAX;
int rear2 = MAX;

void push_queue1(int item);
int pop_queue1();
void push_queue2(int item);
int pop_queue2();
void display1();
void display2();
int is_empty1();
int is_full1();
int is_empty2();
int is_full2();

int main()
{
	int choice,item;

	while(1)
	{
		printf("\n===== Two Queue Operations =====\n");
		printf("1.Insert in Queue 1\n");
		printf("2.Insert in Queue 2\n");
		printf("3.Delete from Queue 1\n");
		printf("4.Delete from Queue 2\n");
		printf("5.Display Queue 1\n");
		printf("6.Display Queue 2\n");
		printf("7.Quit\n");
		printf("\nEnter your choice : ");
		scanf("%d",&choice);

		switch(choice)
		{
			case 1:
				printf("Enter item to insert : ");
				scanf("%d",&item);
				push_queue1(item);
				break;
			case 2:
				printf("Enter item to insert : ");
				scanf("%d",&item);
				push_queue2(item);
				break;
			case 3:
				if(is_empty1())
				{
					printf("Queue 1 is empty\n");
				}
				else
				{
					printf("%d poped from queue 1\n",pop_queue1());
				}
				break;
			case 4:
				if(is_empty2())
				{
					printf("Queue 2 is empty\n");
				}
				else
				{
					printf("%d poped from queue 2\n",pop_queue2());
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

void push_queue1(int item)
{
	if(is_full1())
	{
		printf("Queue 1 is full\n");
		return;
	}
	if(front1 == -1)
	{
		front1 = front1 + 1;
	}
	queue[++rear1] = item;
}

void push_queue2(int item)
{
	if(is_full2())
	{
		printf("Queue 2 is full\n");
		return;
	}
	if(front2 == MAX)
	{
		front2 = front2 - 1;
	}
	queue[--rear2] = item;
}

int pop_queue1()
{
	int item;

	if(is_empty1())
	{
		printf("Queue 1 is empty\n");
		return -1;
	}
	item = queue[rear1];
	if(front1 == rear1)
	{
		front1 = -1;
	}
	rear1 = rear1 - 1;
	return item;
}

int pop_queue2()
{
	int item;

	if(is_empty2())
	{
		printf("Queue 2 is empty\n");
		return -1;
	}
	item = queue[rear2];
	if(front2 == rear2)
	{
		front2 = MAX;
	}
	rear2 = rear2 + 1;
	return item;
}

void display1()
{
	int i;

	if(is_empty1())
	{
		printf("Queue 1 is empty\n");
		return;
	}
	for(i=front1; i<=rear1; i++)
	{
		printf("| %d |-",queue[i]);
	}
	printf("\n");
}

void display2()
{
	int i;

	if(is_empty2())
	{
		printf("Queue 2 is empty\n");
		return;
	}
	for(i=front2; i>=rear2; i--)
	{
		printf("| %d |-",queue[i]);
	}
	printf("\n");
}

int is_full1()
{
	if(front1 == 0 && (rear1 == MAX-1 || rear1+1 == rear2))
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
	if(front2 == MAX-1 && (rear2 == 0 || rear2-1 == rear1))
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int is_empty1()
{
	if(front1 == -1)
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
	if(front2 == MAX)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

