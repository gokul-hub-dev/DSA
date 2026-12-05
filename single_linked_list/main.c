#include "single_linked_list.h"

#include <stdio.h>

int main(void)
{
	int option;
	int data;
	size_t position;

	while (1)
	{
		printf("\nSelect option:\n");
		printf("1. Create/Append\n");
		printf("2. Display\n");
		printf("3. Insert at beginning\n");
		printf("4. Insert at end\n");
		printf("5. Delete from beginning\n");
		printf("6. Delete from end\n");
		printf("7. Insert at position\n");
		printf("8. Delete at position\n");
		printf("9. Search at position\n");
		printf("10. Exit\n");

		if (scanf("%d", &option) != 1)
			break;

		switch (option)
		{
		case 1:
		case 3:
		case 4:
			printf("Enter data: ");
			if (scanf("%d", &data) != 1)
				goto exit_program;

			if (option == 1 || option == 4)
			{
				if (sll_insert_end(data) == SLL_MEMORY_ERROR)
					printf("Memory allocation failed\n");
			}
			else
			{
				if (sll_insert_begin(data) == SLL_MEMORY_ERROR)
					printf("Memory allocation failed\n");
			}
			break;

		case 2:
			sll_display();
			break;

		case 5:
			if (sll_delete_begin() == SLL_EMPTY)
				printf("List is empty\n");
			break;

		case 6:
			if (sll_delete_end() == SLL_EMPTY)
				printf("List is empty\n");
			break;

		case 7:
			printf("Enter position: ");
			if (scanf("%zu", &position) != 1)
				goto exit_program;
			printf("Enter data: ");
			if (scanf("%d", &data) != 1)
				goto exit_program;
			{
				sll_status status = sll_insert_position(position, data);
				if (status == SLL_POSITION_ERROR)
				printf("Invalid position\n");
				else if (status == SLL_MEMORY_ERROR)
				printf("Memory allocation failed\n");
			}
			break;

		case 8:
			printf("Enter position: ");
			if (scanf("%zu", &position) != 1)
				goto exit_program;
			{
				sll_status status = sll_delete_position(position);
				if (status == SLL_EMPTY)
				printf("List is empty\n");
				else if (status == SLL_POSITION_ERROR)
				printf("Invalid position\n");
			}
			break;

		case 9:
			printf("Enter position: ");
			if (scanf("%zu", &position) != 1)
				goto exit_program;
			if (sll_search(position, &data) == SLL_SUCCESS)
				printf("Data: %d\n", data);
			else if (sll_head == NULL)
				printf("List is empty\n");
			else
				printf("Invalid position\n");
			break;

		case 10:
			goto exit_program;

		default:
			printf("Invalid option\n");
			break;
		}
	}

exit_program:
	sll_destroy();
	return 0;
}
