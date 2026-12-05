#include "Doubly_linked_list.h"

#include <stdio.h>
#include <stdlib.h>

#ifdef TIME_SPACE
#define REPORT_COMPLEXITY(operation, time, space) \
	printf("[TIME_SPACE] " operation ": time " time \
	       ", auxiliary space " space "\n")
#else
#define REPORT_COMPLEXITY(operation, time, space) ((void)0)
#endif

struct DLL_node
{
	struct DLL_node *prev;
	struct DLL_node *next;
	int data;
};

static struct DLL_node *DLL_root;

static struct DLL_node *DLL_create_node(int data)
{
	struct DLL_node *node = malloc(sizeof(*node));
	if (node == NULL)
		return NULL;

	node->prev = NULL;
	node->next = NULL;
	node->data = data;
	return node;
}

static uint8_t DLL_insert_head(int data)
{
	struct DLL_node *node = DLL_create_node(data);
	if (node == NULL)
		return DLL_MALLOC_ERR;

	node->next = DLL_root;
	if (DLL_root != NULL)
		DLL_root->prev = node;
	DLL_root = node;
	return DLL_SUCCESS;
}

uint8_t DLL_insert_begin(int data)
{
	REPORT_COMPLEXITY("insert_begin", "O(1)", "O(1)");
	return DLL_insert_head(data);
}

uint8_t DLL_insert_end(int data)
{
	REPORT_COMPLEXITY("insert_end", "O(n)", "O(1)");
	struct DLL_node *node = DLL_create_node(data);
	if (node == NULL)
		return DLL_MALLOC_ERR;

	if (DLL_root == NULL)
	{
		DLL_root = node;
		return DLL_SUCCESS;
	}

	struct DLL_node *tail = DLL_root;
	while (tail->next != NULL)
		tail = tail->next;
	tail->next = node;
	node->prev = tail;
	return DLL_SUCCESS;
}

uint8_t DLL_insert_pos(int position, int data)
{
	REPORT_COMPLEXITY("insert_position", "O(n)", "O(1)");
	if (position < 0)
		return DLL_POS_ERR;
	if (position == 0)
		return DLL_insert_head(data);

	struct DLL_node *prev = DLL_root;
	for (int i = 0; i < position - 1 && prev != NULL; i++)
		prev = prev->next;
	if (prev == NULL)
		return DLL_POS_ERR;

	struct DLL_node *node = DLL_create_node(data);
	if (node == NULL)
		return DLL_MALLOC_ERR;
	node->prev = prev;
	node->next = prev->next;
	if (node->next != NULL)
		node->next->prev = node;
	prev->next = node;
	return DLL_SUCCESS;
}

uint8_t DLL_delete_begin(void)
{
	REPORT_COMPLEXITY("delete_begin", "O(1)", "O(1)");
	if (DLL_root == NULL)
		return DLL_EMPTY;

	struct DLL_node *node = DLL_root;
	DLL_root = node->next;
	if (DLL_root != NULL)
		DLL_root->prev = NULL;
	free(node);
	return DLL_SUCCESS;
}

uint8_t DLL_delete_end(void)
{
	REPORT_COMPLEXITY("delete_end", "O(n)", "O(1)");
	if (DLL_root == NULL)
		return DLL_EMPTY;

	struct DLL_node *tail = DLL_root;
	while (tail->next != NULL)
		tail = tail->next;
	if (tail->prev != NULL)
		tail->prev->next = NULL;
	else
		DLL_root = NULL;
	free(tail);
	return DLL_SUCCESS;
}

uint8_t DLL_delete_pos(int position)
{
	REPORT_COMPLEXITY("delete_position", "O(n)", "O(1)");
	if (position < 0)
		return DLL_POS_ERR;

	struct DLL_node *node = DLL_root;
	for (int i = 0; i < position && node != NULL; i++)
		node = node->next;
	if (node == NULL)
		return DLL_POS_ERR;

	if (node->prev != NULL)
		node->prev->next = node->next;
	else
		DLL_root = node->next;
	if (node->next != NULL)
		node->next->prev = node->prev;
	free(node);
	return DLL_SUCCESS;
}

void DLL_FwDisplay(void)
{
	for (struct DLL_node *node = DLL_root; node != NULL; node = node->next)
		printf("%d ", node->data);
	printf("\n");
	REPORT_COMPLEXITY("traverse_forward", "O(n)", "O(1)");
}

void DLL_RwDisplay(void)
{
	struct DLL_node *node = DLL_root;
	while (node != NULL && node->next != NULL)
		node = node->next;
	for (; node != NULL; node = node->prev)
		printf("%d ", node->data);
	printf("\n");
	REPORT_COMPLEXITY("traverse_backward", "O(n)", "O(1)");
}
