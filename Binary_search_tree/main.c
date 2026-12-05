#include "Binary_search_tree.h"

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
	case BST_SUCCESS:
		break;
	case BST_MALLOC_ERR:
		printf("Memory allocation failed\n");
		break;
	case BST_DUPLICATE:
		printf("Value already exists\n");
		break;
	case BST_NOT_FOUND:
		printf("Value not found\n");
		break;
	case BST_EMPTY:
		printf("Tree is empty\n");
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

	for (;;)
	{
		printf("\n1. Create root\n2. Insert\n3. Search\n4. Delete\n");
		printf("5. Display in order\n6. Exit\n");
		if (!read_integer("Select option: ", &option))
		{
			BST_destroy();
			return 0;
		}

		switch (option)
		{
		case 1:
		case 2:
			if (!read_integer("Enter data: ", &data))
			{
				BST_destroy();
				return 0;
			}
			report_status(option == 1 ? BST_creation(data) : BST_insertion(data));
			break;
		case 3:
			if (!read_integer("Enter data: ", &data))
			{
				BST_destroy();
				return 0;
			}
			printf(BST_search(data) ? "Found\n" : "Not found\n");
			break;
		case 4:
			if (!read_integer("Enter data: ", &data))
			{
				BST_destroy();
				return 0;
			}
			report_status(BST_deletion(data));
			break;
		case 5:
			report_status(BST_inorder());
			break;
		case 6:
			BST_destroy();
			return 0;
		default:
			printf("Invalid option\n");
			break;
		}
	}
}
