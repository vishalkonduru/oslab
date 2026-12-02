#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
int readers=0,data=0;sem_t resource;pthread_mutex_t lock;
void *readit(void*x){int id=*(int*)x;pthread_mutex_lock(&lock);readers++;if(readers==1)sem_wait(&resource);pthread_mutex_unlock(&lock);printf("Reader %d reads %d\n",id,data);pthread_mutex_lock(&lock);readers--;if(readers==0)sem_post(&resource);pthread_mutex_unlock(&lock);return NULL;}
void *writeit(void*x){int id=*(int*)x;sem_wait(&resource);data++;printf("Writer %d writes %d\n",id,data);sem_post(&resource);return NULL;}
int main(void){pthread_t a,b,c;int x=1,y=2,z=1;sem_init(&resource,0,1);pthread_mutex_init(&lock,NULL);pthread_create(&a,NULL,readit,&x);pthread_create(&c,NULL,writeit,&z);pthread_create(&b,NULL,readit,&y);pthread_join(a,NULL);pthread_join(b,NULL);pthread_join(c,NULL);sem_destroy(&resource);pthread_mutex_destroy(&lock);return 0;}
