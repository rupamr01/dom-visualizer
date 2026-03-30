// ==========================================
// TREE.H - Tree Data Structure
// ==========================================

#ifndef TREE_H
#define TREE_H

typedef struct TreeNode {
    
    char tag_name[50];
    char text_content[500];
    
    struct TreeNode* parent;
    struct TreeNode** children;
    int child_count;
    int child_capacity;
    
    int depth;
    
} TreeNode;

// Create a new tree node
TreeNode* create_node(char* tag_name);

// Add child to parent node
void add_child(TreeNode* parent, TreeNode* child);

// Set text content of node
void set_text_content(TreeNode* node, char* text);

// Count total nodes in tree
int count_nodes(TreeNode* root);

// Get maximum depth of tree
int get_max_depth(TreeNode* root);

// Free entire tree
void free_tree(TreeNode* root);

// Print tree structure
void print_tree_simple(TreeNode* node, int depth);

#endif