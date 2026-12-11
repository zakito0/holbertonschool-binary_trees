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
    printf("Is full of %d: %d\n", root->n, binary_tree_is_full(root));
    printf("Is full of %d: %d\n", root->left->n, binary_tree_is_full(root->left));
    printf("Is full of %d: %d\n", root->right->n, binary_tree_is_full(root->right));
    printf("Is full of %d: %d\n", root->left->left->n, binary_tree_is_full(root->left->left));
    printf("Is full of NULL: %d\n", binary_tree_is_full(NULL));
    binary_tree_delete(root);
    return (0);
}
