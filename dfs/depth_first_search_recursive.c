#include <stdio.h>
#include <stdbool.h>

#define V 6 // número de vértices (de 1 até 6)

// Matriz de adjacência do grafo
int graph[V+1][V+1] = {
    {0}, // índice 0 não usado
    {0,0,1,1,0,0,0}, // conexões do vértice 1
    {0,1,0,0,1,1,0}, // vértice 2
    {0,1,0,0,0,0,1}, // vértice 3
    {0,0,1,0,0,0,0}, // vértice 4
    {0,0,1,0,0,0,0}, // vértice 5
    {0,0,0,1,0,0,0}  // vértice 6
};

bool visited[V+1];

void DFS(int node) {
    visited[node] = true;
    printf("%d ", node);

    for (int i = 1; i <= V; i++) {
        if (graph[node][i] && !visited[i]) {
            DFS(i);
        }
    }
}

int main() {
    printf("DFS a partir do no 1: ");
    DFS(1);
    return 0;
}
