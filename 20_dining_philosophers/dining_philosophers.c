#include <stdio.h>
#include <pthread.h>
#define N 5
pthread_mutex_t forklock[N];
void *eat(void*x){int i=*(int*)x,l=i,r=(i+1)%N;int a=i%2?r:l,b=i%2?l:r;printf("Philosopher %d thinking\n",i+1);pthread_mutex_lock(&forklock[a]);pthread_mutex_lock(&forklock[b]);printf("Philosopher %d eating\n",i+1);pthread_mutex_unlock(&forklock[b]);pthread_mutex_unlock(&forklock[a]);return NULL;}
int main(void){pthread_t t[N];int id[N];for(int i=0;i<N;i++){pthread_mutex_init(&forklock[i],NULL);id[i]=i;pthread_create(&t[i],NULL,eat,&id[i]);}for(int i=0;i<N;i++)pthread_join(t[i],NULL);for(int i=0;i<N;i++)pthread_mutex_destroy(&forklock[i]);return 0;}
