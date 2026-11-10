#include<stdio.h>
#include<stdlib.h>

#define MAX 5

int queue_array[MAX];
int front = -1;
int rear = -1;

void insert(int item);
int delete();
int peek();
void display();
int is_empty();
int is_full();

int main()
{
	int item,choice;

	while(1)
	{
		printf("\n===== Queue Operations =====\n");
		printf("1.Insert\n");
		printf("2.Delete\n");
		printf("3.Peek\n");
		printf("4.Display\n");
		printf("5.Quit\n");
		printf("\nEnter your choice : ");
		scanf("%d",&choice);

		switch(choice)
		{
			case 1:
				printf("Enter item to insert : ");
				scanf("%d",&item);
				insert(item);
				break;
			case 2:
				if(is_empty())
				{
					printf("Queue is empty\n");
				}
				else
				{
					printf("%d item deleted\n",delete());
				}
				break;
			case 3:
				if(is_empty())
				{
					printf("Queue is empty\n");
				}
				else
				{
					printf("%d item is at front\n",peek());
				}
				break;
			case 4:
				display();
				break;
			case 5:
				return 0;
			default:
				printf("Wrong choice\n");
				break;
		}
	}
	return 0;
}

void insert(int item)
{
	if(is_full())
	{
		printf("Queue Overflow\n");
		return;
	}
	if(front == -1 && rear == -1)
	{
		front = 0;
		rear = 0;
	}
	else
	{
		rear = rear + 1;
	}
	queue_array[rear] = item;
}

int delete()
{
	int item;

	if(is_empty())
	{
		printf("Queue Underflow\n");
		return -1;
	}
	item = queue_array[front];
	if(front == rear)
	{
		front = -1;
		rear = -1;
	}
	else
	{
		front = front + 1;
	}
	return item;
}

int peek()
{
	if(is_empty())
	{
		printf("Queue is empty\n");
		return -1;
	}
	return queue_array[front];
}

void display()
{
	int i;

	if(is_empty())
	{
		printf("Queue is empty\n");
		return;
	}
	i = front;
	while(i <= rear)
	{
		printf("| %d |-",queue_array[i++]);
	}
	printf("\n");
}

int is_empty()
{
	if(front == -1)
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
	if((front == 0 && rear == MAX-1) || rear == MAX-1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

