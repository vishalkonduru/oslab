#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void){pid_t p=fork();if(p<0){perror("fork");return 1;}if(!p){char *a[]={"ls","-l",NULL};execvp(a[0],a);perror("execvp");_exit(1);}waitpid(p,NULL,0);puts("Parent: child completed");return 0;}
