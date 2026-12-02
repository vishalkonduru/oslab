#include <stdio.h>
#define N 4
int g[N][N],seen[N],path[N];int dfs(int v){seen[v]=path[v]=1;for(int u=0;u<N;u++)if(g[v][u]){if(!seen[u]&&dfs(u))return 1;else if(path[u])return 1;}path[v]=0;return 0;}
int main(void){int e;printf("RAG nodes 0-3; number of edges: ");scanf("%d",&e);if(e<0||e>N*N)return 1;for(int i=0;i<e;i++){int a,b;printf("Edge from to: ");scanf("%d%d",&a,&b);if(a<0||a>=N||b<0||b>=N)return 1;g[a][b]=1;}for(int i=0;i<N;i++)if(!seen[i]&&dfs(i)){puts("Cycle detected: possible deadlock");return 0;}puts("No cycle detected");return 0;}
