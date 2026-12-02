#include <stdio.h>
#include <pthread.h>
#define N 100000
long count = 0;
pthread_mutex_t mutex;
void *increment(void *arg) {
    for (int i = 0; i < N; i++) { pthread_mutex_lock(&mutex); count++; pthread_mutex_unlock(&mutex); }
    return NULL;
}
int main(void) {
    pthread_t a, b;
    pthread_mutex_init(&mutex, NULL);
    pthread_create(&a, NULL, increment, NULL);
    pthread_create(&b, NULL, increment, NULL);
    pthread_join(a, NULL); pthread_join(b, NULL);
    printf("Expected=%d Actual=%ld\n", 2 * N, count);
    pthread_mutex_destroy(&mutex);
    return 0;
}