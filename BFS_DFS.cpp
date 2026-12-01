#include <iostream>
using namespace std;

const int MAX = 20;

void bfs(int graph[MAX][MAX], int n, int start) {
    int queue[MAX], front = 0, rear = 0;
    int visited[MAX] = {};

    queue[rear++] = start;
    visited[start] = 1;

    cout << "BFS: ";
    while (front < rear) {
        int node = queue[front++];
        cout << node << " ";

        for (int i = 0; i < n; i++) {
            if (graph[node][i] && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    cout << '\n';
}

void dfs(int graph[MAX][MAX], int n, int node, int visited[]) {
    visited[node] = 1;
    cout << node << " ";

    for (int i = 0; i < n; i++) {
        if (graph[node][i] && !visited[i]) {
            dfs(graph, n, i, visited);
        }
    }
}

int main() {
    int graph[MAX][MAX] = {};
    int n, edges, from, to, start;

    cout << "Number of nodes (1-20): ";
    cin >> n;
    if (n < 1 || n > MAX) return 0;

    cout << "Number of directed links: ";
    cin >> edges;

    cout << "Enter links as from to (nodes 0 to " << n - 1 << "):\n";
    for (int i = 0; i < edges; i++) {
        cin >> from >> to;
        graph[from][to] = 1;
    }

    cout << "Starting node: ";
    cin >> start;

    bfs(graph, n, start);

    int visited[MAX] = {};
    cout << "DFS: ";
    dfs(graph, n, start, visited);
    cout << '\n';

    return 0;
}
