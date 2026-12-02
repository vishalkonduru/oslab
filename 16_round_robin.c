#include <stdio.h>
int main(void) {
    int n, burst[20], remaining[20], waiting[20] = {0}, turnaround[20], quantum, time = 0, done = 0;
    float total_wait = 0, total_turn = 0;
    printf("Number of processes: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 20) return 1;
    for (int i = 0; i < n; i++) {
        printf("Burst P%d: ", i + 1);
        if (scanf("%d", &burst[i]) != 1 || burst[i] <= 0) return 1;
        remaining[i] = burst[i];
    }
    printf("Time quantum: ");
    if (scanf("%d", &quantum) != 1 || quantum <= 0) return 1;
    while (done < n) for (int i = 0; i < n; i++) if (remaining[i] > 0) {
        int slice = remaining[i] < quantum ? remaining[i] : quantum;
        time += slice; remaining[i] -= slice;
        if (remaining[i] == 0) { done++; turnaround[i] = time; waiting[i] = time - burst[i]; }
    }
    for (int i = 0; i < n; i++) {
        total_wait += waiting[i]; total_turn += turnaround[i];
        printf("P%d WT=%d TAT=%d\n", i + 1, waiting[i], turnaround[i]);
    }
    printf("Average WT=%.2f TAT=%.2f\n", total_wait / n, total_turn / n);
    return 0;
}