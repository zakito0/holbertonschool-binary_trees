#include "binary_trees.h"

/**
 * tree_depth - Measures the depth of the leftmost leaf
 * @tree: Pointer to the root node
 *
 * Return: Depth of the leftmost path
 */
static int tree_depth(const binary_tree_t *tree)
{
	int d = 0;

	while (tree != NULL)
	{
		d++;
		tree = tree->left;
	}
	return (d);
}

/**
 * is_perfect_rec - Recursively checks if all leaves are at the same depth
 * @tree: Pointer to the current node
 * @depth: Expected depth of every leaf
 * @level: Current node level
 *
 * Return: 1 if perfect, 0 otherwise
 */
static int is_perfect_rec(const binary_tree_t *tree, int depth, int level)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (depth == level + 1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (is_perfect_rec(tree->left, depth, level + 1) &&
			is_perfect_rec(tree->right, depth, level + 1));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if perfect, 0 otherwise or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int d;

	if (tree == NULL)
		return (0);
	d = tree_depth(tree);
	return (is_perfect_rec(tree, d, 0));
}

