#include<bits/stdc++.h>
using namespace std;

int minDistNode(int distance[], bool visited[], int n) {
    int minVal = 1e9, node = -1;
    for (int i = 0; i < n; i++)
        if (!visited[i] && distance[i] < minVal)
            minVal = distance[i], node = i;
    return node;
}

void shortestPath(int n, int graph[][100], int start, int distance[]) {
    bool done[100] = {false};

    for (int i = 0; i < n; i++)
        distance[i] = 1e9;

    distance[start] = 0;

    for (int i = 0; i < n - 1; i++) {
        int u = minDistNode(distance, done, n);
        done[u] = true;

        for (int v = 0; v < n; v++) {
            if (graph[u][v] && !done[v] &&
                distance[u] + graph[u][v] < distance[v])
                distance[v] = distance[u] + graph[u][v];
        }
    }
}


int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    int graph[100][100] = {0};
    int m;
    cout << "Enter number of edges: ";
    cin >> m;

    cout << "Enter edges (node1 node2 weight):\n";
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w;
        graph[v][u] = w; // undirected graph
    }

    int start;
    cout << "Enter start node: ";
    cin >> start;

    int distance[100];
    shortestPath(n, graph, start, distance);

    cout << "\nShortest distances from node " << start << ":\n";
    for (int i = 0; i < n; i++)
        cout << "To node " << i << " = " << distance[i] << endl;

    return 0;
}