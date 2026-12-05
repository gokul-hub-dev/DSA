#include "stack.h"

#include <stdio.h>

#ifdef TIME_SPACE
#define REPORT_COMPLEXITY(operation, time, space) \
	printf("[TIME_SPACE] " operation ": time " time \
	       ", auxiliary space " space "\n")
#else
#define REPORT_COMPLEXITY(operation, time, space) ((void)0)
#endif

int stack_array[STACK_CAPACITY];
int stack_top = -1;

stack_status stack_push(int data)
{
	REPORT_COMPLEXITY("push", "O(1)", "O(1)");
	if (stack_top == STACK_CAPACITY - 1)
		return STACK_OVERFLOW;

	stack_array[++stack_top] = data;
	return STACK_SUCCESS;
}

int stack_pop(stack_status *status)
{
	REPORT_COMPLEXITY("pop", "O(1)", "O(1)");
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
		REPORT_COMPLEXITY("traverse", "O(n)", "O(1)");
		return;
	}

	for (int i = stack_top; i >= 0; i--)
		printf("%d\n", stack_array[i]);
	REPORT_COMPLEXITY("traverse", "O(n)", "O(1)");
}
