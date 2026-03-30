#include "../include/utils.h"
#include "../include/config.h"  // ✅ ADD THIS
#include <string.h>

int file_exists(char* filename) {
    FILE* file = fopen(filename, "r");
    
    if (file == NULL) {
        return 0;
    }
    
    fclose(file);
    return 1;
}

char* read_html_file(char* filename) {
    
    FILE* file = fopen(filename, "r");
    
    if (file == NULL) {
        printf("[ERROR] Cannot open file '%s'\n", filename);
        return NULL;
    }
    
    DEBUG_PRINT("[OK] File opened successfully\n");  // ✅ CHANGE THIS
    
    fseek(file, 0, SEEK_END);
    long file_size = ftell(file);
    fseek(file, 0, SEEK_SET);
    
    DEBUG_PRINT("[OK] File size: %ld bytes\n", file_size);  // ✅ CHANGE THIS
    
    char* content = (char*)malloc(file_size + 1);
    
    if (content == NULL) {
        printf("[ERROR] Cannot allocate memory\n");
        fclose(file);
        return NULL;
    }
    
    DEBUG_PRINT("[OK] Memory allocated\n");  // ✅ CHANGE THIS
    
    fread(content, 1, file_size, file);
    content[file_size] = '\0';
    
    DEBUG_PRINT("[OK] File content read\n");  // ✅ CHANGE THIS
    
    fclose(file);
    DEBUG_PRINT("[OK] File closed\n\n");  // ✅ CHANGE THIS
    
    return content;
}