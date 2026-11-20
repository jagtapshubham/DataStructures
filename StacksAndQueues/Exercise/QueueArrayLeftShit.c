/* 
 * Implement a queue in an array such that if rear reaches the end, all the elements are shifted left 
*/

#include<stdio.h>

#define MAX 5

int queue_array[MAX];
int front = -1;
int rear = -1;

void insert(int item);
int delete();
void display();
int is_empty();
int is_full();

int main()
{
	int item,choice;

	while(1)
	{
		printf("\n\n===== Queue Operation =====\n");
		printf("1.Insert\n");
		printf("2.Delete\n");
		printf("3.Display\n");
		printf("4.Exit\n");
		printf("\nEnter your choice : ");
		scanf("%d",&choice);
		printf("\n");

		switch(choice)
		{
			case 1:
				printf("Enter element to insert : ");
				scanf("%d",&item);
				insert(item);
				break;
			case 2:
				if(front == -1)
				{
					printf("Queue is empty\n");
				}
				else
				{
					printf("Item deleted from front is %d\n",delete());
				}
				break;
			case 3:
				display();
				break;
			case 4:
				return 0;
			default:
				printf("Wrong choice\n");
		}
	}
	return 0;
}

void insert(int item)
{
	int i,k;

	if(is_full())
	{
		printf("Queue is full\n");
		return;
	}

	// shift element to left
	if(rear == MAX-1)
	{
		k = 0;
		for(i = front;i <= rear;i++)
		{
			queue_array[k++] = queue_array[i];
		}
		front = 0;
		rear = k;
		queue_array[rear] = item;
	}
	else
	{
		if(front == -1)
		{
			front = 0;
		}
		queue_array[++rear] = item;
	}
}

int delete()
{
	int item;

	if(is_empty())
	{
		printf("Queue is empty\n");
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

void display()
{
	int i;
	if(is_empty())
	{
		printf("Queue is empty\n");
		return;
	}
	for(i=front;i<=rear;i++)
	{
		printf("| %d |-",queue_array[i]);
	}
	printf("\n");
}


int is_empty()
{
	if(front == -1 && rear == -1)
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
	if(front == 0 && rear == MAX-1)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

