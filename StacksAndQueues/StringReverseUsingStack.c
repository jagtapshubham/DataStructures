#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX 20

char stack[MAX];
int top = -1;

void push(char ch);
char pop();

int main()
{
	char str[20];
	unsigned int i;
	printf("Enter the string : ");
	fgets(str,sizeof(str),stdin);

	// Push character of string str on the stack
	for(i=0;i<strlen(str);i++)
	{
		push(str[i]);
	}
	// Pop character from the stack and store in string str
	for(i=0;i<strlen(str);i++)
	{
		str[i] = pop();
	}
	printf("Reversed string is : ");
	puts(str);
}

void push(char item)
{
	if(top == (MAX-1))
	{
		printf("Stack Overflow\n");
		return;
	}
	stack[++top] = item;
}

char pop()
{
	if(top == -1)
	{
		printf("Stack Underflow\n");
		exit(1);
	}
	return stack[top--];
}

