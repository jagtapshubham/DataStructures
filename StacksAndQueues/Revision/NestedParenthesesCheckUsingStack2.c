#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX 30

char stack[MAX];
int top = -1;

void push(char item);
char pop();
int match(char a,char b);
int check(char exp[]);

int main()
{
	char expression[MAX];
	int valid = 0;

	printf("Enter expression : ");
	fgets(expression,sizeof(expression),stdin);

	valid = check(expression);
	if(valid)
	{
		printf("Valid expression\n");
	}
	else
	{
		printf("Invalid expression\n");
	}
	return 0;
}

int check(char exp[])
{
	int i;
	char temp;

	for(i=0;i<strlen(exp);i++)
	{
		if(exp[i] == '{' || exp[i] == '[' || exp[i] == '(')
		{
			push(exp[i]);
		}
		if(exp[i] == '}' || exp[i] == ']' || exp[i] == ')')
		{
			if(top == -1)
			{
				printf("Right parentheses are nore than left\n");
				return 0;
			}
			else
			{
				temp = pop();
				if(!match(temp,exp[i]))
				{
					printf("Mismatched parentheses are : ");
					printf("%c and %c\n",temp,exp[i]);
					return 0;
				}
			}
		}
	}
	if(top == -1)
	{
		printf("Balanced expression\n");
		return 1;
	}
	else
	{
		printf("Unbalanced expression\n");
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

void push(char item)
{
	if(top == MAX-1)
	{
		printf("Stack Overflow\n");
		return;
	}
	top = top + 1;
	stack[top] = item;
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

