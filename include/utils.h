// ==========================================
// UTILS.H - File Operations
// ==========================================

#ifndef UTILS_H
#define UTILS_H

#include <stdio.h>
#include <stdlib.h>

// Read entire HTML file into memory
char* read_html_file(char* filename);

// Check if file exists
int file_exists(char* filename);

#endif