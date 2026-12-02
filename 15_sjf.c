#include <stdio.h>
int main(void) {
    int n, burst[20], pid[20], waiting[20], turnaround[20];
    float total_wait = 0, total_turn = 0;
    printf("Number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) return 1;
    for (int i = 0; i < n; i++) {
        pid[i] = i + 1; printf("Burst P%d: ", pid[i]);
        if (scanf("%d", &burst[i]) != 1 || burst[i] < 0) return 1;
    }
    for (int i = 0; i < n - 1; i++) for (int j = i + 1; j < n; j++)
        if (burst[j] < burst[i]) {
            int x = burst[i]; burst[i] = burst[j]; burst[j] = x;
            x = pid[i]; pid[i] = pid[j]; pid[j] = x;
        }
    waiting[0] = 0;
    for (int i = 1; i < n; i++) waiting[i] = waiting[i - 1] + burst[i - 1];
    for (int i = 0; i < n; i++) {
        turnaround[i] = waiting[i] + burst[i];
        total_wait += waiting[i]; total_turn += turnaround[i];
        printf("P%d BT=%d WT=%d TAT=%d\n", pid[i], burst[i], waiting[i], turnaround[i]);
    }
    printf("Average WT=%.2f TAT=%.2f\n", total_wait / n, total_turn / n);
    return 0;
}