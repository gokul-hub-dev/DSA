#include "Doubly_linked_list.h"

#include <stdio.h>

static int read_integer(const char *prompt, int *value)
{
	printf("%s", prompt);
	return scanf("%d", value) == 1;
}

static void report_status(uint8_t status)
{
	switch (status)
	{
	case DLL_SUCCESS:
		break;
	case DLL_MALLOC_ERR:
		printf("Memory allocation failed\n");
		break;
	case DLL_POS_ERR:
		printf("Invalid position\n");
		break;
	case DLL_EMPTY:
		printf("List is empty\n");
		break;
	default:
		printf("Unknown error\n");
		break;
	}
}

int main(void)
{
	int option;
	int data;
	int position;

	for (;;)
	{
		printf("\n1. Insert at beginning\n2. Insert at end\n3. Insert at position\n");
		printf("4. Delete beginning\n5. Delete end\n6. Delete at position\n");
		printf("7. Display forward\n8. Display backward\n9. Exit\n");
		if (!read_integer("Select option: ", &option))
			return 0;

		switch (option)
		{
		case 1:
			if (!read_integer("Enter data: ", &data))
				return 0;
			report_status(DLL_insert_begin(data));
			break;
		case 2:
			if (!read_integer("Enter data: ", &data))
				return 0;
			report_status(DLL_insert_end(data));
			break;
		case 3:
			if (!read_integer("Enter position: ", &position) ||
				!read_integer("Enter data: ", &data))
				return 0;
			report_status(DLL_insert_pos(position, data));
			break;
		case 4:
			report_status(DLL_delete_begin());
			break;
		case 5:
			report_status(DLL_delete_end());
			break;
		case 6:
			if (!read_integer("Enter position: ", &position))
				return 0;
			report_status(DLL_delete_pos(position));
			break;
		case 7:
			DLL_FwDisplay();
			break;
		case 8:
			DLL_RwDisplay();
			break;
		case 9:
			return 0;
		default:
			printf("Invalid option\n");
			break;
		}
	}
}
