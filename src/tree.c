// ==========================================
// TREE.C - Tree Data Structure Implementation
// ==========================================

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/tree.h"

TreeNode *create_node(char *tag_name)
{

    TreeNode *node = (TreeNode *)malloc(sizeof(TreeNode));

    if (node == NULL)
    {
        printf("[ERROR] Memory allocation failed!\n");
        return NULL;
    }

    strcpy(node->tag_name, tag_name);
    node->text_content[0] = '\0';

    node->parent = NULL;
    node->child_count = 0;
    node->child_capacity = 10;

    node->children = (TreeNode **)malloc(node->child_capacity * sizeof(TreeNode *));

    node->depth = 0;

    return node;
}

void add_child(TreeNode *parent, TreeNode *child)
{

    if (parent == NULL || child == NULL)
    {
        return;
    }

    if (parent->child_count >= parent->child_capacity)
    {
        parent->child_capacity *= 2;
        parent->children = (TreeNode **)realloc(parent->children,
                                                parent->child_capacity * sizeof(TreeNode *));
    }

    parent->children[parent->child_count] = child;
    parent->child_count++;

    child->parent = parent;
    child->depth = parent->depth + 1;
}

void set_text_content(TreeNode *node, char *text)
{

    if (node == NULL || text == NULL)
    {
        return;
    }

    strncpy(node->text_content, text, 499);
    node->text_content[499] = '\0';
}

int count_nodes(TreeNode *root)
{

    if (root == NULL)
    {
        return 0;
    }

    int count = 1;

    for (int i = 0; i < root->child_count; i++)
    {
        count += count_nodes(root->children[i]);
    }

    return count;
}

int get_max_depth(TreeNode *root)
{

    if (root == NULL)
    {
        return 0;
    }

    int max_child_depth = 0;

    for (int i = 0; i < root->child_count; i++)
    {
        int child_depth = get_max_depth(root->children[i]);
        if (child_depth > max_child_depth)
        {
            max_child_depth = child_depth;
        }
    }

    return root->depth + max_child_depth;
}

void free_tree(TreeNode *root)
{

    if (root == NULL)
    {
        return;
    }

    for (int i = 0; i < root->child_count; i++)
    {
        free_tree(root->children[i]);
    }

    free(root->children);
    free(root);
}

void print_tree_simple(TreeNode *node, int depth)
{

    if (node == NULL)
    {
        return;
    }

    for (int i = 0; i < depth; i++)
    {
        printf("  ");
    }

    printf("%s", node->tag_name);

    if (strlen(node->text_content) > 0)
    {
        printf(" → \"%s\"", node->text_content);
    }

    printf("\n");

    for (int i = 0; i < node->child_count; i++)
    {
        print_tree_simple(node->children[i], depth + 1);
    }
}