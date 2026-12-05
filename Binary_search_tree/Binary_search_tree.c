#include "Binary_search_tree.h"

#include <stdio.h>
#include <stdlib.h>

#ifdef TIME_SPACE
#define REPORT_COMPLEXITY(operation, time, space) \
	printf("[TIME_SPACE] " operation ": time " time \
	       ", auxiliary space " space "\n")
#else
#define REPORT_COMPLEXITY(operation, time, space) ((void)0)
#endif

struct BST_node
{
	int data;
	struct BST_node *right;
	struct BST_node *left;
};

static struct BST_node *bst_root;

static struct BST_node *BST_create_node(int data)
{
	struct BST_node *node = malloc(sizeof(*node));
	if (node == NULL)
		return NULL;

	node->data = data;
	node->left = NULL;
	node->right = NULL;
	return node;
}

uint8_t BST_creation(int data)
{
	REPORT_COMPLEXITY("create_root", "O(1)", "O(1)");
	if (bst_root != NULL)
		return BST_DUPLICATE;

	bst_root = BST_create_node(data);
	return bst_root == NULL ? BST_MALLOC_ERR : BST_SUCCESS;
}

uint8_t BST_insertion(int data)
{
	REPORT_COMPLEXITY("insert", "O(h) (average O(log n), worst O(n))", "O(1)");
	struct BST_node **link = &bst_root;
	while (*link != NULL)
	{
		if (data == (*link)->data)
			return BST_DUPLICATE;
		link = data < (*link)->data ? &(*link)->left : &(*link)->right;
	}

	*link = BST_create_node(data);
	return *link == NULL ? BST_MALLOC_ERR : BST_SUCCESS;
}

int BST_search(int data)
{
	REPORT_COMPLEXITY("search", "O(h) (average O(log n), worst O(n))", "O(1)");
	struct BST_node *node = bst_root;
	while (node != NULL)
	{
		if (data == node->data)
			return 1;
		node = data < node->data ? node->left : node->right;
	}
	return 0;
}

uint8_t BST_deletion(int data)
{
	REPORT_COMPLEXITY("delete", "O(h) (average O(log n), worst O(n))", "O(1)");
	struct BST_node **link = &bst_root;
	while (*link != NULL && (*link)->data != data)
		link = data < (*link)->data ? &(*link)->left : &(*link)->right;
	if (*link == NULL)
		return BST_NOT_FOUND;

	struct BST_node *node = *link;
	if (node->left == NULL)
		*link = node->right;
	else if (node->right == NULL)
		*link = node->left;
	else
	{
		struct BST_node **successor = &node->right;
		while ((*successor)->left != NULL)
			successor = &(*successor)->left;
		node->data = (*successor)->data;
		struct BST_node *removed = *successor;
		*successor = removed->right;
		free(removed);
		return BST_SUCCESS;
	}
	free(node);
	return BST_SUCCESS;
}

static void BST_print_inorder(const struct BST_node *node)
{
	if (node == NULL)
		return;
	BST_print_inorder(node->left);
	printf("%d ", node->data);
	BST_print_inorder(node->right);
}

uint8_t BST_inorder(void)
{
	REPORT_COMPLEXITY("traverse_inorder", "O(n)", "O(h)");
	if (bst_root == NULL)
		return BST_EMPTY;
	BST_print_inorder(bst_root);
	printf("\n");
	return BST_SUCCESS;
}

static void BST_free_nodes(struct BST_node *node)
{
	if (node == NULL)
		return;
	BST_free_nodes(node->left);
	BST_free_nodes(node->right);
	free(node);
}

void BST_destroy(void)
{
	REPORT_COMPLEXITY("destroy", "O(n)", "O(h)");
	BST_free_nodes(bst_root);
	bst_root = NULL;
}
