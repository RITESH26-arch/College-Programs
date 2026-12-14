#include <stdio.h>

int adj[10][10], visited[10], n;

void dfs(int u) {
    int v;
    visited[u] = 1;
    printf("%d ", u);
    for (v = 0; v < n; v++) {
        if (adj[u][v] && !visited[v])
            dfs(v);
    }
}

int main() {
    int e, i, u, v;

    printf("Vertices and edges: ");
    scanf("%d %d", &n, &e);
    for (i = 0; i < e; i++) {
        printf("Edge (u v): ");
        scanf("%d %d", &u, &v);
        adj[u][v] = adj[v][u] = 1;
    }

    printf("DFS: ");
    dfs(0);
    return 0;
}