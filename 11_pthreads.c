#include <stdio.h>
#include <pthread.h>
void *work(void *arg) {
    printf("Thread %d is running\n", *(int *)arg);
    return NULL;
}
int main(void) {
    pthread_t thread; int id = 1;
    if (pthread_create(&thread, NULL, work, &id) != 0) return 1;
    pthread_join(thread, NULL);
    puts("Main: thread completed");
    return 0;
}