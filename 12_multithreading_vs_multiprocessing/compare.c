#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <pthread.h>
int x=10;void *task(void *p){x=20;printf("Thread shares value: %d\n",x);return NULL;}
int main(void){pthread_t t;pthread_create(&t,NULL,task,NULL);pthread_join(t,NULL);pid_t p=fork();if(p<0)return 1;if(!p){x=99;printf("Child copy=%d\n",x);_exit(0);}waitpid(p,NULL,0);printf("Parent value=%d\n",x);return 0;}
