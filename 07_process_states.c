#include <stdio.h>
int main(void) {
    const char *states[] = {"NEW", "READY", "RUNNING", "WAITING", "READY", "RUNNING", "TERMINATED"};
    for (int i = 0; i < 7; i++) printf("State: %s\n", states[i]);
    return 0;
}