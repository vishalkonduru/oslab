#include <stdio.h>
#include <pthread.h>
void *work(void *x){printf("Thread %d is running\n",*(int*)x);return NULL;}
int main(void){pthread_t t;int id=1;if(pthread_create(&t,NULL,work,&id))return 1;pthread_join(t,NULL);puts("Main: thread completed");return 0;}
