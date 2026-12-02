#include <stdio.h>
#include <pthread.h>
#define N 5
pthread_mutex_t forks[N];
void *philosopher(void *arg) {
    int i = *(int *)arg, left = i, right = (i + 1) % N;
    int first = (i % 2) ? right : left;
    int second = (i % 2) ? left : right;
    printf("Philosopher %d thinking\n", i + 1);
    pthread_mutex_lock(&forks[first]); pthread_mutex_lock(&forks[second]);
    printf("Philosopher %d eating\n", i + 1);
    pthread_mutex_unlock(&forks[second]); pthread_mutex_unlock(&forks[first]);
    return NULL;
}
int main(void) {
    pthread_t threads[N]; int ids[N];
    for (int i = 0; i < N; i++) { pthread_mutex_init(&forks[i], NULL); ids[i] = i; pthread_create(&threads[i], NULL, philosopher, &ids[i]); }
    for (int i = 0; i < N; i++) pthread_join(threads[i], NULL);
    for (int i = 0; i < N; i++) pthread_mutex_destroy(&forks[i]);
    return 0;
}