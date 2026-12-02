#include <stdio.h>
typedef struct { int pid; char state[16]; int pc, priority, cpu; } PCB;
int main(void) {
    PCB p = {101, "READY", 2048, 2, 15};
    printf("PID=%d State=%s PC=%d Priority=%d CPU=%d\n", p.pid, p.state, p.pc, p.priority, p.cpu);
    return 0;
}