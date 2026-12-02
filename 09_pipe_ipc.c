#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void) {
    int fd[2]; char buffer[100];
    if (pipe(fd) < 0) return 1;
    pid_t p = fork();
    if (p < 0) return 1;
    if (p == 0) {
        close(fd[1]);
        int n = read(fd[0], buffer, 99);
        if (n < 0) _exit(1);
        buffer[n] = '\0';
        printf("Child received: %s\n", buffer);
        close(fd[0]); _exit(0);
    }
    close(fd[0]);
    char message[] = "Hello from parent";
    write(fd[1], message, strlen(message));
    close(fd[1]); wait(NULL);
    return 0;
}