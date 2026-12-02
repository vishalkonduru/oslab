#include <stdio.h>
#define N 4
int graph[N][N], visited[N], active[N];
int has_cycle(int v) {
    visited[v] = active[v] = 1;
    for (int u = 0; u < N; u++) if (graph[v][u]) {
        if (!visited[u] && has_cycle(u)) return 1;
        else if (active[u]) return 1;
    }
    active[v] = 0;
    return 0;
}
int main(void) {
    int edges;
    printf("RAG nodes 0-3; number of edges: ");
    if (scanf("%d", &edges) != 1 || edges < 0 || edges > N * N) return 1;
    for (int i = 0; i < edges; i++) {
        int from, to; printf("Edge from to: ");
        if (scanf("%d%d", &from, &to) != 2 || from < 0 || from >= N || to < 0 || to >= N) return 1;
        graph[from][to] = 1;
    }
    for (int i = 0; i < N; i++) if (!visited[i] && has_cycle(i)) {
        puts("Cycle detected: possible deadlock"); return 0;
    }
    puts("No cycle detected");
    return 0;
}