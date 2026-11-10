#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define MAX 20

char stack[MAX];
int top = -1;

void push(char ch);
char pop();

int main()
{
	char str[20];
	int i;

	printf("Enter string : ");
	fgets(str,sizeof(str),stdin);
	
	for(i=0;i<strlen(str);i++)
	{
		push(str[i]);
	}
	if(str[0] == '\n')
	{
		printf("Empty string\n");
		return 0;
	}
	for(i=0;i<strlen(str);i++)
	{
		str[i]=pop();
	}
	printf("String reversed = ");
	puts(str);

	return 0;
}

void push(char ch)
{
	if(top == MAX-1)
	{
		printf("Stack Overflow\n");
		return;
	}
	stack[++top] = ch;
}

char pop()
{
	if(top == -1)
	{
		printf("Stack Underflow\n");
		exit(1);
	}
	return stack[--top];
}

