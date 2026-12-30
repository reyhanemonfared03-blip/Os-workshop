#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void)
{
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        for (int i = 1; i <= 5; i++) {
            printf("%d ", i);
            fflush(stdout);
            usleep(1000);
        }
    } else {
        for (char c = 'A'; c <= 'E'; c++) {
            printf("%c ", c);
            fflush(stdout);
            usleep(1000);
        }
        wait(NULL);
        printf("\n");
    }
    return 0;
}
