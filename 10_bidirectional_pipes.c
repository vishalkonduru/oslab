#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void) {
    int parent_to_child[2], child_to_parent[2]; char buffer[100];
    if (pipe(parent_to_child) < 0 || pipe(child_to_parent) < 0) return 1;
    pid_t p = fork();
    if (p < 0) return 1;
    if (p == 0) {
        close(parent_to_child[1]); close(child_to_parent[0]);
        int n = read(parent_to_child[0], buffer, 99);
        if (n < 0) _exit(1);
        buffer[n] = '\0';
        printf("Child received: %s\n", buffer);
        char reply[] = "Reply from child";
        write(child_to_parent[1], reply, strlen(reply));
        close(parent_to_child[0]); close(child_to_parent[1]); _exit(0);
    }
    close(parent_to_child[0]); close(child_to_parent[1]);
    char message[] = "Hello child";
    write(parent_to_child[1], message, strlen(message));
    close(parent_to_child[1]);
    int n = read(child_to_parent[0], buffer, 99);
    if (n < 0) return 1;
    buffer[n] = '\0';
    printf("Parent received: %s\n", buffer);
    close(child_to_parent[0]); wait(NULL);
    return 0;
}