#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void){int a[2],b[2];char s[100];pipe(a);pipe(b);pid_t p=fork();if(p<0)return 1;if(!p){close(a[1]);close(b[0]);int n=read(a[0],s,99);if(n<0)_exit(1);s[n]=0;printf("Child received: %s\n",s);char r[]="Reply from child";write(b[1],r,strlen(r));_exit(0);}close(a[0]);close(b[1]);char m[]="Hello child";write(a[1],m,strlen(m));close(a[1]);int n=read(b[0],s,99);if(n<0)return 1;s[n]=0;printf("Parent received: %s\n",s);close(b[0]);wait(NULL);return 0;}
