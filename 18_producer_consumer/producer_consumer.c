#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#define S 5
int b[S],in=0,out=0;sem_t empty,full;pthread_mutex_t m;
void *prod(void*x){for(int i=1;i<=10;i++){sem_wait(&empty);pthread_mutex_lock(&m);b[in]=i;printf("Produced %d\n",i);in=(in+1)%S;pthread_mutex_unlock(&m);sem_post(&full);}return NULL;}
void *cons(void*x){for(int i=0;i<10;i++){sem_wait(&full);pthread_mutex_lock(&m);int v=b[out];printf("Consumed %d\n",v);out=(out+1)%S;pthread_mutex_unlock(&m);sem_post(&empty);}return NULL;}
int main(void){pthread_t p,c;sem_init(&empty,0,S);sem_init(&full,0,0);pthread_mutex_init(&m,NULL);pthread_create(&p,NULL,prod,NULL);pthread_create(&c,NULL,cons,NULL);pthread_join(p,NULL);pthread_join(c,NULL);sem_destroy(&empty);sem_destroy(&full);pthread_mutex_destroy(&m);return 0;}
