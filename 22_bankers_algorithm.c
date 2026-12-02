#include <stdio.h>
#define MAX_P 10
#define MAX_R 10
int main(void) {
    int n, m, allocation[MAX_P][MAX_R], maximum[MAX_P][MAX_R], need[MAX_P][MAX_R];
    int available[MAX_R], finished[MAX_P] = {0}, sequence[MAX_P], count = 0;
    printf("Processes (1-10): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_P) return 1;
    printf("Resource types (1-10): ");
    if (scanf("%d", &m) != 1 || m < 1 || m > MAX_R) return 1;
    puts("Allocation matrix:");
    for (int i = 0; i < n; i++) for (int j = 0; j < m; j++)
        if (scanf("%d", &allocation[i][j]) != 1 || allocation[i][j] < 0) return 1;
    puts("Maximum matrix:");
    for (int i = 0; i < n; i++) for (int j = 0; j < m; j++) {
        if (scanf("%d", &maximum[i][j]) != 1 || maximum[i][j] < allocation[i][j]) return 1;
        need[i][j] = maximum[i][j] - allocation[i][j];
    }
    puts("Available vector:");
    for (int j = 0; j < m; j++)
        if (scanf("%d", &available[j]) != 1 || available[j] < 0) return 1;
    while (count < n) {
        int found = 0;
        for (int i = 0; i < n; i++) if (!finished[i]) {
            int possible = 1;
            for (int j = 0; j < m; j++) if (need[i][j] > available[j]) possible = 0;
            if (possible) {
                for (int j = 0; j < m; j++) available[j] += allocation[i][j];
                sequence[count++] = i; finished[i] = 1; found = 1;
            }
        }
        if (!found) break;
    }
    if (count == n) {
        printf("SAFE sequence: ");
        for (int i = 0; i < n; i++) printf("P%d%s", sequence[i], i == n - 1 ? "\n" : " -> ");
    } else puts("UNSAFE state: no safe sequence");
    return 0;
}