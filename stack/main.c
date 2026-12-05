#include "stack.h"

#include <stdio.h>

int main(void)
{
	int option;
	int data;

	while (1)
	{
		printf("\nSelect option:\n");
		printf("1. Push\n");
		printf("2. Pop\n");
		printf("3. Show\n");
		printf("4. Exit\n");

		if (scanf("%d", &option) != 1)
			return 0;

		switch (option)
		{
		case 1:
			printf("Enter data: ");
			if (scanf("%d", &data) != 1)
				return 0;
			if (stack_push(data) == STACK_OVERFLOW)
				printf("Overflow\n");
			break;

		case 2:
		{
			stack_status status;
			int popped = stack_pop(&status);
			if (status == STACK_UNDERFLOW)
				printf("Underflow\n");
			else
				printf("Popped: %d\n", popped);
			break;
		}

		case 3:
			stack_show();
			break;

		case 4:
			return 0;

		default:
			printf("Invalid option\n");
			break;
		}
	}
}
