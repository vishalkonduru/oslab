#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
int main(void){char s[256];while(printf("mini-shell$ "),fflush(stdout),fgets(s,sizeof s,stdin)){char *a[32];int n=0;s[strcspn(s,"\n")]=0;if(!strcmp(s,"exit"))break;char *t=strtok(s," \t");while(t&&n<31){a[n++]=t;t=strtok(NULL," \t");}a[n]=NULL;if(!n)continue;pid_t p=fork();if(p<0){perror("fork");continue;}if(!p){execvp(a[0],a);perror("execvp");_exit(127);}waitpid(p,NULL,0);}return 0;}
