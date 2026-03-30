// ==========================================
// TEST_PARSER.C - Test HTML Parsing
// ==========================================

#include <stdio.h>
#include <stdlib.h>
#include "include/parser.h"

int main()
{

    printf("=====================================\n");
    printf("   HTML PARSER - PHASE 2 TEST\n");
    printf("=====================================\n\n");

    char html[] = "<html><body><h1>Hello</h1></body></html>";

    printf("HTML to parse:\n");
    printf("%s\n\n", html);

    printf("Finding all tags...\n");
    printf("-------------------\n");

    int pos = 0;
    int tag_number = 1;

    while (1)
    {

        int tag_pos = find_next_tag(html, pos);

        if (tag_pos == -1)
        {
            break;
        }

        char *tag = extract_tag(html, tag_pos);

        if (tag == NULL)
        {
            break;
        }

        char *name = get_tag_name(tag);

        if (is_opening_tag(tag))
        {
            printf("Tag %d: %s → OPENING tag, name: '%s'\n",
                   tag_number, tag, name);
        }
        else
        {
            printf("Tag %d: %s → CLOSING tag, name: '%s'\n",
                   tag_number, tag, name);
        }

        free(tag);
        free(name);

        pos = tag_pos + 1;
        tag_number++;
    }

    printf("\nAll tests completed!\n");

    return 0;
}