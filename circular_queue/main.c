#include "circular_queue.h"

#include <stdio.h>

int main(void)
{
	int option;
	int data;

	for (;;)
	{
		printf("\n1. Enqueue\n2. Dequeue\n3. Show\n4. Exit\n");
		printf("Select option: ");
		if (scanf("%d", &option) != 1)
			return 0;

		switch (option)
		{
		case 1:
			printf("Enter data: ");
			if (scanf("%d", &data) != 1)
				return 0;
			if (c_enqueue(data) == CQ_OVERFLOW)
				printf("Overflow\n");
			break;
		case 2:
			if (circular_queue_dequeue(&data) == CQ_UNDERFLOW)
				printf("Underflow\n");
			else
				printf("Dequeued: %d\n", data);
			break;
		case 3:
			if (c_show() == CQ_EMPTY)
				printf("Queue is empty\n");
			break;
		case 4:
			return 0;
		default:
			printf("Invalid option\n");
			break;
		}
	}
}
