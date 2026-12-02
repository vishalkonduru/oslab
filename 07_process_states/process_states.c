#include <stdio.h>
int main(void){char *s[]={"NEW","READY","RUNNING","WAITING","READY","RUNNING","TERMINATED"};for(int i=0;i<7;i++)printf("State: %s\n",s[i]);return 0;}
