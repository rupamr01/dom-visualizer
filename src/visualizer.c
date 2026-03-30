// ==========================================
// VISUALIZER.C - Clear Tree Visualization
// ==========================================

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/visualizer.h"

// ==========================================
// ANSI COLOR CODES
// ==========================================

#define COLOR_RESET "\033[0m"
#define COLOR_BRANCH "\033[33m"   // yellow  → branches ├── └── │
#define COLOR_TAG "\033[1;97m"    // bold white → tag names
#define COLOR_ARROW "\033[35m"    // magenta → arrow →
#define COLOR_TEXT "\033[1;32m"   // bold green → text content values
#define COLOR_ROOT "\033[1;36m"   // bold cyan → root node
#define COLOR_HEADER "\033[1;33m" // bold yellow → headers

// ==========================================
// FUNCTION 1: Print tree header with stats
// ==========================================

void print_tree_header(TreeNode *root)
{

    printf("\n");
    printf(COLOR_HEADER "=====================================\n");
    printf("   DOM TREE VISUALIZATION\n");
    printf("=====================================" COLOR_RESET "\n\n");

    printf(COLOR_HEADER "Tree Statistics:\n");
    printf("----------------\n" COLOR_RESET);
    printf("Total Nodes: %d\n", count_nodes(root));
    printf("Max Depth: %d\n", get_max_depth(root));
    printf("Root Tag: %s\n\n", root->tag_name);

    printf(COLOR_HEADER "Tree Structure:\n");
    printf("---------------\n" COLOR_RESET);
}

// ==========================================
// FUNCTION 2: Print tree with branch arrows
// ==========================================

void print_tree_visual(TreeNode *node, int depth, int is_last)
{

    if (node == NULL)
    {
        return;
    }

    // Print prefix for each depth level
    // We need to track which levels still have siblings coming
    // Use a static array to remember "is there still a sibling at this depth?"
    static int has_sibling[100];

    if (depth == 0)
    {
        // Root node - bold cyan
        printf(COLOR_ROOT "%s" COLOR_RESET, node->tag_name);
    }
    else
    {
        // Print the vertical bars for all ancestor levels
        for (int i = 1; i < depth; i++)
        {
            if (has_sibling[i])
            {
                printf(COLOR_BRANCH "\u2502   " COLOR_RESET); // │
            }
            else
            {
                printf("    "); // empty space
            }
        }

        // Print branch symbol for this node
        if (is_last)
        {
            printf(COLOR_BRANCH "\u2514\u2500\u2500 " COLOR_RESET); // └──
        }
        else
        {
            printf(COLOR_BRANCH "\u251C\u2500\u2500 " COLOR_RESET); // ├──
        }

        printf(COLOR_TAG "%s" COLOR_RESET, node->tag_name);
    }

    // Print text content if exists
    if (strlen(node->text_content) > 0)
    {
        printf(COLOR_ARROW " \u2192 " COLOR_RESET);
        printf(COLOR_TEXT "\"%s\"" COLOR_RESET, node->text_content);
    }

    printf("\n");

    // Mark whether THIS depth level has more siblings after current node
    has_sibling[depth + 1] = 0;

    // Print all children recursively
    for (int i = 0; i < node->child_count; i++)
    {
        int is_last_child = (i == node->child_count - 1);

        // Tell next level if there are more siblings coming
        has_sibling[depth + 1] = !is_last_child;

        print_tree_visual(node->children[i], depth + 1, is_last_child);
    }
}

// ==========================================
// FUNCTION 3: Main visualization function
// ==========================================

void visualize_tree(TreeNode *root)
{

    if (root == NULL)
    {
        printf("[ERROR] Tree is empty!\n");
        return;
    }

    // Print header
    print_tree_header(root);

    // Print tree starting from root (depth 0)
    print_tree_visual(root, 0, 1);

    printf("\n");
}