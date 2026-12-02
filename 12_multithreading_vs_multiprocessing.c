#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <pthread.h>
int value = 10;
void *thread_task(void *arg) { value = 20; printf("Thread shares value: %d\n", value); return NULL; }
int main(void) {
    pthread_t thread;
    if (pthread_create(&thread, NULL, thread_task, NULL) != 0) return 1;
    pthread_join(thread, NULL);
    pid_t p = fork();
    if (p < 0) return 1;
    if (p == 0) { value = 99; printf("Child copy=%d\n", value); _exit(0); }
    waitpid(p, NULL, 0);
    printf("Parent value=%d\n", value);
    return 0;
}