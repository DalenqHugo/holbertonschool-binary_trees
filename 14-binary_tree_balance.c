#include "binary_trees.h"

/**
 * tree_height_nodes - measures the height of a tree, counting nodes
 * @tree: pointer to the root node of the tree
 *
 * Return: number of nodes on the longest path, or 0 if tree is NULL
 */
int tree_height_nodes(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);
	left = tree_height_nodes(tree->left);
	right = tree_height_nodes(tree->right);
	if (left > right)
		return (left + 1);
	return (right + 1);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure the balance factor
 *
 * Return: the balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (tree_height_nodes(tree->left) - tree_height_nodes(tree->right));
}
