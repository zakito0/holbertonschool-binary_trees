#include <stdlib.h>
#include <stdio.h>
#include "binary_trees.h"

/**
 * main - Entry point
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	binary_tree_t *root;
	binary_tree_t *s;

	root = binary_tree_node(NULL, 98);
	root->left = binary_tree_node(root, 12);
	root->right = binary_tree_node(root, 402);
	binary_tree_insert_right(root->left, 54);
	binary_tree_insert_right(root, 128);
	binary_tree_insert_left(root->left, 10);
	binary_tree_insert_left(root->right->right, 99);
	binary_tree_print(root);

	s = binary_tree_sibling(root->left);
	printf("Sibling of %d: %d\n", root->left->n, s ? s->n : -1);
	s = binary_tree_sibling(root->right->right);
	printf("Sibling of %d: %d\n", root->right->right->n, s ? s->n : -1);
	s = binary_tree_sibling(root->left->left);
	printf("Sibling of %d: %d\n", root->left->left->n, s ? s->n : -1);
	s = binary_tree_sibling(root);
	printf("Sibling of %d: %d\n", root->n, s ? s->n : -1);
	s = binary_tree_sibling(NULL);
	printf("Sibling of NULL: %d\n", s ? s->n : -1);
	binary_tree_delete(root);
	return (0);
}