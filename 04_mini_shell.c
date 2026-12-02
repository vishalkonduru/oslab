#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void) {
    char line[256];
    while (printf("mini-shell$ "), fflush(stdout), fgets(line, sizeof line, stdin)) {
        char *args[32]; int n = 0;
        line[strcspn(line, "\n")] = 0;
        if (!strcmp(line, "exit")) break;
        char *token = strtok(line, " \t");
        while (token && n < 31) { args[n++] = token; token = strtok(NULL, " \t"); }
        args[n] = NULL;
        if (!n) continue;
        pid_t p = fork();
        if (p < 0) { perror("fork"); continue; }
        if (p == 0) { execvp(args[0], args); perror("execvp"); _exit(127); }
        waitpid(p, NULL, 0);
    }
    return 0;
}