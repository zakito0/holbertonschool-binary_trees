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

    root = binary_tree_node(NULL, 98);
    root->left = binary_tree_node(root, 12);
    root->right = binary_tree_node(root, 402);
    binary_tree_insert_right(root->left, 54);
    binary_tree_insert_right(root, 128);
    binary_tree_insert_left(root->left, 10);
    binary_tree_insert_left(root->right->right, 99);
    binary_tree_print(root);
    binary_tree_t *u;

    u = binary_tree_uncle(root->left->left);
    printf("Uncle of %d: %d\n", root->left->left->n, u ? u->n : -1);
    u = binary_tree_uncle(root->right->right->left);
    printf("Uncle of %d: %d\n", root->right->right->left->n, u ? u->n : -1);
    u = binary_tree_uncle(root->left);
    printf("Uncle of %d: %d\n", root->left->n, u ? u->n : -1);
    u = binary_tree_uncle(root);
    printf("Uncle of %d: %d\n", root->n, u ? u->n : -1);
    u = binary_tree_uncle(NULL);
    printf("Uncle of NULL: %d\n", u ? u->n : -1);
    binary_tree_delete(root);
    return (0);
}
