#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void){int s;pid_t p=fork();if(p<0)return 1;if(!p){puts("Child: task completed");return 7;}waitpid(p,&s,0);if(WIFEXITED(s))printf("Parent received exit status %d\n",WEXITSTATUS(s));return 0;}
