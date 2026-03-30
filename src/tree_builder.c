// ==========================================
// TREE_BUILDER.C - Build Tree from HTML
// ==========================================

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "../include/tree_builder.h"
#include "../include/parser.h"
#include "../include/config.h"

// ==========================================
// Helper: Extract text between tags
// ==========================================

char *extract_text_between_tags(char *html, int start, int end)
{

    int length = end - start;

    if (length <= 0)
    {
        return NULL;
    }

    char *text = (char *)malloc(length + 1);

    int text_pos = 0;
    for (int i = start; i < end; i++)
    {
        text[text_pos++] = html[i];
    }
    text[text_pos] = '\0';

    char *trimmed = text;
    while (isspace(*trimmed))
        trimmed++;

    if (*trimmed == '\0')
    {
        free(text);
        return NULL;
    }

    char *end_ptr = trimmed + strlen(trimmed) - 1;
    while (end_ptr > trimmed && isspace(*end_ptr))
        end_ptr--;
    *(end_ptr + 1) = '\0';

    char *result = (char *)malloc(strlen(trimmed) + 1);
    strcpy(result, trimmed);
    free(text);

    return result;
}

// ==========================================
// MAIN FUNCTION: Build tree from HTML
// ==========================================

TreeNode *build_tree_from_html(char *html)
{

    DEBUG_PRINT("\n[INFO] Building tree from HTML...\n");

    TreeNode *root = NULL;
    TreeNode *current = NULL;

    int pos = 0;
    int last_tag_end = 0;

    while (1)
    {

        int tag_pos = find_next_tag(html, pos);

        if (tag_pos == -1)
        {
            break;
        }

        if (tag_pos > last_tag_end && current != NULL)
        {
            char *text = extract_text_between_tags(html, last_tag_end, tag_pos);
            if (text != NULL)
            {
                set_text_content(current, text);
                free(text);
            }
        }

        char *tag = extract_tag(html, tag_pos);

        if (tag == NULL)
        {
            break;
        }

        char *tag_name = get_tag_name(tag);

        if (is_opening_tag(tag))
        {

            TreeNode *new_node = create_node(tag_name);

            if (root == NULL)
            {
                root = new_node;
                current = root;
            }
            else
            {
                add_child(current, new_node);
                current = new_node;
            }

            DEBUG_PRINT("[BUILD] Created node: %s (depth: %d)\n", tag_name, current->depth);
        }
        else
        {

            if (current != NULL && current->parent != NULL)
            {
                current = current->parent;
                DEBUG_PRINT("[BUILD] Closed tag: %s, back to: %s\n", tag_name, current->tag_name);
            }
        }

        int tag_end = tag_pos;
        while (html[tag_end] != '>' && html[tag_end] != '\0')
            tag_end++;
        last_tag_end = tag_end + 1;

        free(tag);
        free(tag_name);

        pos = tag_pos + 1;
    }

    DEBUG_PRINT("[INFO] Tree built successfully!\n\n");

    return root;
}