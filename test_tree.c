// ==========================================
// TEST_TREE.C - Test Tree Visualization
// ==========================================

#include <stdio.h>
#include <stdlib.h>
#include "include/tree.h"
#include "include/visualizer.h"  // ✅ NEW!

int main() {
    
    printf("=====================================\n");
    printf("   TREE VISUALIZATION - PHASE 4 TEST\n");
    printf("=====================================\n\n");
    
    printf("Building tree structure...\n");
    
    // ──────────────────────────────────────
    // Build tree
    // ──────────────────────────────────────
    
    TreeNode* html = create_node("html");
    TreeNode* head = create_node("head");
    TreeNode* body = create_node("body");
    TreeNode* title = create_node("title");
    TreeNode* div = create_node("div");
    TreeNode* h1 = create_node("h1");
    TreeNode* p = create_node("p");
    
    // Build structure
    add_child(html, head);
    add_child(html, body);
    add_child(head, title);
    add_child(body, div);
    add_child(div, h1);
    add_child(div, p);
    
    // Add text
    set_text_content(title, "My Page");
    set_text_content(h1, "Hello World");
    set_text_content(p, "Welcome to my website!");
    
    // ──────────────────────────────────────
    // Visualize tree (OLD WAY)
    // ──────────────────────────────────────
    
    printf("\nOLD VISUALIZATION (Simple):\n");
    printf("---------------------------\n");
    print_tree_simple(html, 0);
    
    // ──────────────────────────────────────
    // Visualize tree (NEW WAY with arrows!)
    // ──────────────────────────────────────
    
    visualize_tree(html);
    
    // ──────────────────────────────────────
    // Free memory
    // ──────────────────────────────────────
    
    free_tree(html);
    printf("Tree memory freed!\n\n");
    
    return 0;
}