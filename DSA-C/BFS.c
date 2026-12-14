#include <stdio.h>

int main() {
    int adj[10][10] = {0}, visited[10] = {0}, queue[10];
    int n, e, i, u, v;
    int front = 0, rear = 0;

    printf("Vertices and edges: ");
    scanf("%d %d", &n, &e);
    for (i = 0; i < e; i++) {
        printf("Edge (u v): ");
        scanf("%d %d", &u, &v);
        adj[u][v] = adj[v][u] = 1;
    }

    queue[rear++] = 0;
    visited[0] = 1;

    printf("BFS: ");
    while (front < rear) {
        u = queue[front++];
        printf("%d ", u);
        for (v = 0; v < n; v++) {
            if (adj[u][v] && !visited[v]) {
                visited[v] = 1;
                queue[rear++] = v;
            }
        }
    }
    return 0;
}