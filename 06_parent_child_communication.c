#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void) {
    int status;
    pid_t p = fork();
    if (p < 0) return 1;
    if (p == 0) { puts("Child: task completed"); return 7; }
    waitpid(p, &status, 0);
    if (WIFEXITED(status)) printf("Parent received exit status %d\n", WEXITSTATUS(status));
    return 0;
}