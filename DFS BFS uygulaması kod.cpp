#include <stdio.h>
#define MAX 10

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = 0, rear = -1;
int n;
void dfs(int node) {
    visited[node] = 1;
    printf("%d ", node);

    for (int i = 0; i < n; i++) {
        if (graph[node][i] == 1 && !visited[i]) {
            dfs(i);
        }
    }
}
void bfs(int start) {
    for (int i = 0; i < n; i++)
        visited[i] = 0;

    front = 0;
    rear = -1;

    visited[start] = 1;
    queue[++rear] = start;

    while (front <= rear) {
        int node = queue[front++];
        printf("%d ", node);

        for (int i = 0; i < n; i++) {
            if (graph[node][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
}

int main() {
    int start;

    printf("Node sayisini gir: ");
    scanf("%d", &n);

    printf("Adjacency Matrix gir:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
        visited[i] = 0;
    }

    printf("Baslangic node'u gir: ");
    scanf("%d", &start);

    printf("\nDFS: ");
    dfs(start);

    printf("\nBFS: ");
    bfs(start);

    return 0;
}

