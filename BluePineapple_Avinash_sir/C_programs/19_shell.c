#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <time.h>

#define MAX_HISTORY 10
#define MAX_INPUT 256

char history[MAX_HISTORY][MAX_INPUT];
int history_count = 0;
int curr_index = 0;

void run_ls(char **args) { 
    int flag_a = 0;
    int flag_1 = 0;
    int flag_l = 0;

    for (int i = 1; args[i] != NULL; i++) {
        if (args[i][0] == '-') {
            // 2. Fixed args[i][j] instead of args[i][i]
            for (int j = 1; args[i][j] != '\0'; j++) {
                if (args[i][j] == 'a')      flag_a = 1;
                else if (args[i][j] == '1') flag_1 = 1;
                else if (args[i][j] == 'l') flag_l = 1;
                else {
                    printf("ls: invalid option -- '%c'\n", args[i][j]);
                    return;
                }
            }
        }
    }
  

    DIR *dir = opendir(".");
    if (dir == NULL) {
        perror("ls");
        return;
    }

    struct dirent *entry;
    struct stat file_stat;
    char time_str[20];

    if (flag_l) {
        printf("%-18s %-10s %s\n", "Name", "Size", "Modified");
        printf("\n"); 
    }

    
    while ((entry = readdir(dir)) != NULL) {
        if (!flag_a && entry->d_name[0] == '.') {
            continue;
        }

        if (flag_l) {
            if (stat(entry->d_name, &file_stat) == 0) {
                strftime(time_str, sizeof(time_str), "%Y-%m-%d %H:%M", localtime(&file_stat.st_mtime));

                printf("%-18s %-10ld %s\n", entry->d_name, (long)file_stat.st_size, time_str);
            }
        } else if (flag_1) {
            printf("%s\n", entry->d_name);
        } else {
            printf("%s ", entry->d_name);
        }
    }

    if (!flag_l && !flag_1) {
        printf("\n");
    }
    closedir(dir);
}

void print_help(void) {
    printf("All available commands:\n");
    printf("ls [flag] -> shows all the files and folders in current directory\n");
    printf("\t -a -> show hidden files\n");
    printf("\t -l -> show (Name, Size, Modified)\n");
    printf("\t -1 -> show one file name per line\n");
    printf("help -> shows this message\n");
    printf("exit -> exit shell\n");
    printf("Use up down keys to navigate command history\n");
}

int main(void) {
    char input[MAX_INPUT];
    char raw_copy[MAX_INPUT];
    char *args[32];

    printf("Type 'help' for all commands\n");

    while (1) {
        printf("shell> ");
        fflush(stdout);


        if (fgets(input, sizeof(input), stdin) == NULL) {
            break;
        }
        input[strcspn(input, "\n")] = '\0';

        if (strlen(input) == 0) {
            continue;
        }

        strcpy(raw_copy, input);


        int i = 0;
        char *token = strtok(input, " \t");
        while (token != NULL && i < 31) {
            args[i++] = token;
            token = strtok(NULL, " \t");
        }
        args[i] = NULL;

        if (strcmp(args[0], "exit") == 0) {
            break;
        } else if (strcmp(args[0], "help") == 0) {
            print_help();
        } else if (strcmp(args[0], "ls") == 0) {
            run_ls(args);
        } else {
            printf("Unknown command: '%s' (Type 'help' for available commands)\n", args[0]);
        }
    }

    return 0;
}
