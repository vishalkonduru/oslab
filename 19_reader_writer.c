#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
int readers = 0, shared_data = 0;
sem_t resource;
pthread_mutex_t lock;
void *reader(void *arg) {
    int id = *(int *)arg;
    pthread_mutex_lock(&lock);
    readers++;
    if (readers == 1) sem_wait(&resource);
    pthread_mutex_unlock(&lock);
    printf("Reader %d reads %d\n", id, shared_data);
    pthread_mutex_lock(&lock);
    readers--;
    if (readers == 0) sem_post(&resource);
    pthread_mutex_unlock(&lock);
    return NULL;
}
void *writer(void *arg) {
    int id = *(int *)arg;
    sem_wait(&resource); shared_data++;
    printf("Writer %d writes %d\n", id, shared_data);
    sem_post(&resource);
    return NULL;
}
int main(void) {
    pthread_t r1, r2, w;
    int a = 1, b = 2, c = 1;
    sem_init(&resource, 0, 1); pthread_mutex_init(&lock, NULL);
    pthread_create(&r1, NULL, reader, &a);
    pthread_create(&w, NULL, writer, &c);
    pthread_create(&r2, NULL, reader, &b);
    pthread_join(r1, NULL); pthread_join(r2, NULL); pthread_join(w, NULL);
    sem_destroy(&resource); pthread_mutex_destroy(&lock);
    return 0;
}