// ==========================================
// PARSER.C - HTML Parsing Implementation
// ==========================================

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/parser.h"

int find_next_tag(char *html, int start_pos)
{

    for (int i = start_pos; html[i] != '\0'; i++)
    {
        if (html[i] == '<')
        {
            return i;
        }
    }

    return -1;
}

char *extract_tag(char *html, int tag_start)
{

    int tag_end = tag_start;
    while (html[tag_end] != '>' && html[tag_end] != '\0')
    {
        tag_end++;
    }

    if (html[tag_end] != '>')
    {
        return NULL;
    }

    int tag_length = tag_end - tag_start + 1;

    char *tag = (char *)malloc(tag_length + 1);

    for (int i = 0; i < tag_length; i++)
    {
        tag[i] = html[tag_start + i];
    }
    tag[tag_length] = '\0';

    return tag;
}

int is_opening_tag(char *tag)
{

    if (tag[1] == '/')
    {
        return 0;
    }

    return 1;
}

char *get_tag_name(char *tag)
{

    int start = 1;

    if (tag[1] == '/')
    {
        start = 2;
    }

    int end = start;
    while (tag[end] != '>' && tag[end] != ' ' && tag[end] != '\0')
    {
        end++;
    }

    int name_length = end - start;

    char *name = (char *)malloc(name_length + 1);

    for (int i = 0; i < name_length; i++)
    {
        name[i] = tag[start + i];
    }
    name[name_length] = '\0';

    return name;
}