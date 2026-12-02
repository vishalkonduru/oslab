#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void){int f[2];char b[100];if(pipe(f)<0)return 1;pid_t p=fork();if(p<0)return 1;if(!p){close(f[1]);int n=read(f[0],b,99);if(n<0)_exit(1);b[n]=0;printf("Child received: %s\n",b);close(f[0]);_exit(0);}close(f[0]);char m[]="Hello from parent";write(f[1],m,strlen(m));close(f[1]);wait(NULL);return 0;}
