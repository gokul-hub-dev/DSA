#include "stack.h"

#include <stdio.h>

int stack_array[STACK_CAPACITY];
int stack_top = -1;

stack_status stack_push(int data)
{
	if (stack_top == STACK_CAPACITY - 1)
		return STACK_OVERFLOW;

	stack_array[++stack_top] = data;
	return STACK_SUCCESS;
}

int stack_pop(stack_status *status)
{
	if (stack_top == -1)
	{
		if (status != NULL)
			*status = STACK_UNDERFLOW;
		return 0;
	}

	int data = stack_array[stack_top--];
	if (status != NULL)
		*status = STACK_SUCCESS;
	return data;
}

void stack_show(void)
{
	if (stack_top == -1)
	{
		printf("Stack is empty\n");
		return;
	}

	for (int i = stack_top; i >= 0; i--)
		printf("%d\n", stack_array[i]);
}
