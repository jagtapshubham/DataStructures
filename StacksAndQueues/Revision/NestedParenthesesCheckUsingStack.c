#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define MAX 30

char stack[MAX];
int top = -1;

void push(char ch);
char pop();
int match(char a,char b);
int check(char exp[]);

int main()
{
	char expression[MAX];
	int valid;
	
	printf("Enter the expression : ");
	fgets(expression,sizeof(expression),stdin);

	valid = check(expression);
	if(valid == 1)
	{
		printf("Valid Expression\n");
	}
	else
	{
		printf("Invalid Expression\n");
	}
	return 0;
}

int check(char expression[])
{
	char temp;
	int i;

	for(i=0; i < strlen(expression); i++)
	{
		if(expression[i] == '[' || expression[i] == '{' || expression[i] == '(')
		{
			push(expression[i]);
		}
		if(expression[i] == ']' || expression[i] == '}' || expression[i] == ')')
		{
			if(top == -1)
			{
				printf("Right parentheses are more\n");
				return 0;
			}
			else
			{		
				temp = pop();
				if(!match(temp,expression[i]))
				{
					printf("Mismatched parentheses are : ");
					printf("%c and %c\n",temp,expression[i]);
					return 0;
				}
			}
		}
	}
	if(top == -1)
	{
		printf("Balanced parentheses\n");
		return 1;
	}
	else
	{
		printf("Left parentheses are more than right parentheses\n");
		return 0;
	}
}

int match(char a,char b)
{
	if(a == '[' && b == ']')
	{
		return 1;
	}
	if(a == '{' && b == '}')
	{
		return 1;
	}
	if(a == '(' && b == ')')
	{
		return 1;
	}
	return 0;
}

void push(char ch)
{
	if(top == MAX-1)
	{
		printf("Stack Overflown\n");
		return;
	}
	top = top + 1;
	stack[top] = ch;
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

