// ==========================================
// VISUALIZER.H - Tree Visualization
// ==========================================

#ifndef VISUALIZER_H
#define VISUALIZER_H

#include "tree.h"

// Display complete tree with arrows
void visualize_tree(TreeNode *root);

// Print tree recursively with proper formatting
void print_tree_visual(TreeNode *node, int depth, int is_last);

// Print header with statistics
void print_tree_header(TreeNode *root);

#endif