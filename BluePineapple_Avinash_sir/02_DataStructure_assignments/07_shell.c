#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <time.h>
#include <termios.h>

#define MAX_HISTORY 10
#define MAX_CMD_LENGTH 256

char history[MAX_HISTORY][MAX_CMD_LENGTH];
int history_count = 0;

int posix_getch(void){
    struct termios oldt, newt;
    int ch;
    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;
    newt.c_lflag &= ~(ICANON | ECHO);
    tcsetattr(STDIN_FILENO, TCSANOW, &newt);
    ch = getchar();
    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
    return ch;
}

void add_history(const char *cmd){
    if (history_count < MAX_HISTORY) {
        strcpy(history[history_count++], cmd);
    } else {
        for (int i = 1; i < MAX_HISTORY; i++){
            strcpy(history[i - 1], history[i]);
        }
        strcpy(history[MAX_HISTORY - 1], cmd);
    }
}

void read_input(char *buffer){
    int pos = 0;
    int hist_index = history_count;
    buffer[0] = '\0';

    while(1) {
        int ch = posix_getch();

        if (ch == '\n' || ch == '\r'){
            buffer[pos] = '\0';
            printf("\n");
            break;
        } else if (ch == 127 || ch == 8){
            if(pos > 0){
                pos--;
                buffer[pos] = '\0';
                printf("\b \b");
                fflush(stdout);
            }
        } else if(ch == '\033') {
            if (posix_getch() == '['){
                int arrow = posix_getch();

                if (arrow == 'A' && hist_index > 0){
                    hist_index--;

                    printf("\r\033[Kshell> %s", history[hist_index]);
                    fflush(stdout);
                    strcpy(buffer, history[hist_index]);
                    pos = strlen(buffer);
                } else if(arrow == 'B'){

                    if(hist_index < history_count - 1){
                        hist_index++;
                        printf("\r\033[Kshell> %s", history[hist_index]);
                        strcpy(buffer, history[hist_index]);
                        pos = strlen(buffer);
                    } else if(hist_index == history_count - 1){
                        hist_index++;
                        printf("\r\033[Kshell> ");
                        buffer[0] = '\0';
                        pos = 0;
                    }
                    fflush(stdout);
                }
            }
        } else if (pos < MAX_CMD_LENGTH - 1 && ch >= 32 && ch <= 126){
            buffer[pos++] = ch;
            buffer[pos] = '\0';
            putchar(ch);
            fflush(stdout);
        }

    }
}

void get_permissions(mode_t mode, char *perms){
    perms[0] = S_ISDIR(mode) ? 'd' : '-';

    perms[1] = (mode & S_IRUSR) ? 'r' : '-';
    perms[2] = (mode & S_IWUSR) ? 'w' : '-';
    perms[3] = (mode & S_IXUSR) ? 'x' : '-';

    perms[4] = (mode & S_IRGRP) ? 'r' : '-';
    perms[5] = (mode & S_IWGRP) ? 'w' : '-';
    perms[6] = (mode & S_IXGRP) ? 'x' : '-';

    perms[7] = (mode & S_IROTH) ? 'r' : '-';
    perms[8] = (mode & S_IWOTH) ? 'w' : '-';
    perms[9] = (mode & S_IXOTH) ? 'x' : '-';

    perms[10] = '\0';
}

void run_ls(char **args) { 
    int flag_a = 0;
    int flag_1 = 0;
    int flag_l = 0;

    for (int i = 1; args[i] != NULL; i++) {
        if (args[i][0] == '-') {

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
    char perms[11];

    if (flag_l) {
        printf("%-12s %-18s %-10s %s\n", "Permissions", "Name", "Size", "Modified");
        printf("\n"); 
    }

    
    while ((entry = readdir(dir)) != NULL) {
        if (!flag_a && entry->d_name[0] == '.') {
            continue;
        }

        if (flag_l) {
            if (stat(entry->d_name, &file_stat) == 0) {
                get_permissions(file_stat.st_mode, perms);
                strftime(time_str, sizeof(time_str), "%Y-%m-%d %H:%M", localtime(&file_stat.st_mtime));

                printf("%-12s %-18s %-10ld %s\n", perms, entry->d_name, (long)file_stat.st_size, time_str);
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
    char input[MAX_CMD_LENGTH];
    char *args[32];

    printf("Type 'help' for all commands\n");

    while (1) {
        printf("shell> ");
        fflush(stdout);


        read_input(input);

        if (strlen(input) == 0) {
            continue;
        }

        add_history(input);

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
