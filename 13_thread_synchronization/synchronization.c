#include <stdio.h>
#include <pthread.h>
#define N 100000
long count=0;pthread_mutex_t m;
void *inc(void *p){for(int i=0;i<N;i++){pthread_mutex_lock(&m);count++;pthread_mutex_unlock(&m);}return NULL;}
int main(void){pthread_t a,b;pthread_mutex_init(&m,NULL);pthread_create(&a,NULL,inc,NULL);pthread_create(&b,NULL,inc,NULL);pthread_join(a,NULL);pthread_join(b,NULL);printf("Expected=%d Actual=%ld\n",2*N,count);pthread_mutex_destroy(&m);return 0;}
