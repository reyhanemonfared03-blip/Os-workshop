#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void)
{
    char line[1024];
    char *args[64];

    while (1) {
        printf("myshell> ");
        fflush(stdout);

        if (fgets(line, sizeof(line), stdin) == NULL)
            break;

        int n = 0;
        char *word = strtok(line, " \t\n");
        while (word != NULL && n < 63) {
            args[n++] = word;
            word = strtok(NULL, " \t\n");
        }
        args[n] = NULL;

        if (n == 0)
            continue;
        if (strcmp(args[0], "exit") == 0)
            break;
        if (strcmp(args[0], "cd") == 0) {
            if (n < 2 || chdir(args[1]) != 0)
                printf("cd failed\n");
            continue;
        }

        pid_t pid = fork();
        if (pid < 0) {
            perror("fork");
        } else if (pid == 0) {
            execvp(args[0], args);
            perror("execvp");
            exit(1);
        } else {
            wait(NULL);
        }
    }
    return 0;
}
