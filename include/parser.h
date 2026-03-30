// ==========================================
// PARSER.H - HTML Parsing Functions
// ==========================================

#ifndef PARSER_H
#define PARSER_H

// Find next tag in HTML string
int find_next_tag(char *html, int start_pos);

// Extract tag from HTML
char *extract_tag(char *html, int tag_start);

// Check if tag is opening or closing
int is_opening_tag(char *tag);

// Get tag name from tag
char *get_tag_name(char *tag);

#endif