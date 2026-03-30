#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "include/utils.h"
#include "include/parser.h"
#include "include/tree.h"
#include "include/tree_builder.h"
#include "include/visualizer.h"
#include "include/config.h"
#include <windows.h>

void show_credits()
{
    system("cls");
    system("color 0B");

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    printf("\n");
    printf("═════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════\n\n\n");

    printf("                                     ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("██████╗  ██████╗ ███╗   ███╗\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                     ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("██╔══██╗██╔═══██╗████╗ ████║\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                     ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("██║  ██║██║   ██║██╔████╔██║\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                     ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("██║  ██║██║   ██║██║╚██╔╝██║\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                     ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("██████╔╝╚██████╔╝██║ ╚═╝ ██║\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                     ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("╚═════╝  ╚═════╝ ╚═╝     ╚═╝\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                       ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("██╗   ██╗██╗███████╗██╗   ██╗ █████╗ ██╗     ██╗███████╗███████╗██████╗\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                       ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("██║   ██║██║██╔════╝██║   ██║██╔══██╗██║     ██║╚══███╔╝██╔════╝██╔══██╗\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                       ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("██║   ██║██║███████╗██║   ██║███████║██║     ██║  ███╔╝ █████╗  ██████╔╝\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                       ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("╚██╗ ██╔╝██║╚════██║██║   ██║██╔══██║██║     ██║ ███╔╝  ██╔══╝  ██╔══██╗\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                        ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("╚████╔╝ ██║███████║╚██████╔╝██║  ██║███████╗██║███████╗███████╗██║  ██║\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                         ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    printf("╚═══╝  ╚═╝╚══════╝ ╚═════╝ ╚═╝  ╚═╝╚══════╝╚═╝╚══════╝╚══════╝╚═╝  ╚═╝\n\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                                          Version 1.0\n\n");
    printf("═════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════\n\n");
    
    printf("                                          ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_INTENSITY);
    printf("Visualize HTML DOM Structure\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                             ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_INTENSITY);
    printf("with Beautiful Trees\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("═════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════\n\n");
    
    printf("                                             ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("Created & Designed by\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                                 ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf(">> RUPAM RAWAT <<\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                         ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("Student | Developer | Innovator\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                              ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("GitHub: @rupamr01\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("═════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════\n\n");
    
    printf("              ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("\"Where imagination meets reality, we open the door to a whole new world\"\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("                                                                                            ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("~ Rupam\n\n");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    
    printf("═════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════\n\n\n");

    printf("                                                    ");
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);
    printf("Press Enter to start");
    SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_BLUE | FOREGROUND_INTENSITY);

    for (int i = 0; i < 3; i++)
    {
        printf(".");
        fflush(stdout);
        for (long j = 0; j < 80000000; j++);
    }

    getchar();
    printf("\n\n\n\n\n\n");
    printf("═════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════\n");
    printf("═════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════\n");
    printf("═════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════════\n\n");
}

int create_html_file(char *filename)
{
    printf("\n╔════════════════════════════════════════════╗\n");
    printf("║  Enter your HTML code below.               ║\n");
    printf("║  When you're done, type 'END' on a new     ║\n");
    printf("║  line and press Enter.                     ║\n");
    printf("╚════════════════════════════════════════════╝\n\n");

    FILE *file = fopen(filename, "w");

    if (file == NULL)
    {
        printf("[ERROR] Cannot create file!\n");
        return 0;
    }

    char line[1000];
    
    // Clear input buffer
    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    while (1)
    {
        if (fgets(line, sizeof(line), stdin) == NULL)
            break;

        // Check if user typed "END"
        if (strncmp(line, "END", 3) == 0 && (line[3] == '\n' || line[3] == '\r' || line[3] == '\0'))
            break;

        // Write line to file
        fprintf(file, "%s", line);
    }

    fclose(file);

    // Get full path
    char fullpath[500];
    GetFullPathName(filename, sizeof(fullpath), fullpath, NULL);

    printf("\n[OK] File created successfully!\n");
    printf("     Location: %s\n\n", fullpath);

    return 1;
}

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    show_credits();

    char filename[200];
    char choice;

    printf("=====================================\n");
    printf("   DOM VISUALIZER\n");
    printf("=====================================\n\n");

    printf("Enter the full path to your HTML file\n");
    printf("Example: C:\\Users\\YourName\\Desktop\\myfile.html\n");
    printf("Or just the filename if it's in the current folder: myfile.html\n\n");

    do
    {
        printf("Enter HTML filename: ");
        scanf("%s", filename);
        printf("\n");

        DEBUG_PRINT("Checking file...\n");

        if (!file_exists(filename))
        {
            printf("[ERROR] File '%s' not found!\n\n", filename);

            printf("Do you want to create this file? (y/n): ");
            char create_choice;
            scanf(" %c", &create_choice);
            printf("\n");

            if (create_choice == 'y' || create_choice == 'Y')
            {
                if (create_html_file(filename))
                {
                    // Success message already shown in create_html_file()
                }
                else
                {
                    printf("[ERROR] Failed to create file.\n\n");
                    continue;
                }
            }
            else
            {
                printf("File creation cancelled.\n\n");
                continue;
            }
        }

        printf("[OK] File found!\n\n");

        DEBUG_PRINT("Reading file...\n");
        char *content = read_html_file(filename);

        if (content == NULL)
        {
            printf("[ERROR] Failed to read file!\n\n");
            continue;
        }

        printf("\n========== FILE CONTENT ==========\n");
        printf("%s", content);
        printf("\n==================================\n");

        TreeNode *tree = build_tree_from_html(content);

        if (tree == NULL)
        {
            printf("[ERROR] Failed to build tree!\n\n");
            free(content);
            continue;
        }

        visualize_tree(tree);

        int chars = 0, lines = 0, tags = 0;

        for (int i = 0; content[i] != '\0'; i++)
        {
            chars++;
            if (content[i] == '\n')
                lines++;
            if (content[i] == '<')
                tags++;
        }

        printf("File Information:\n");
        printf("-----------------\n");
        printf("Filename: %s\n", filename);
        printf("Size: %d characters\n", chars);
        printf("Lines: %d\n", lines);
        printf("Tags: %d\n\n", tags);

        free_tree(tree);
        free(content);

        DEBUG_PRINT("[OK] Memory freed!\n\n");

        printf("Visualize another file? (y/n): ");
        scanf(" %c", &choice);
        printf("\n");

    } while (choice == 'y' || choice == 'Y');

    printf("Thank you for using DOM Visualizer!\n");
    printf("Goodbye!\n\n");

    return 0;
}
