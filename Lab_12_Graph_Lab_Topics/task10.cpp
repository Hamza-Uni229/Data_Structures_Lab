#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
private:
    string names[6] = {"Computer A", "Computer B", "Computer C", "Computer D",
            "Computer E", "Computer F"};
    vector<int> adj[6];

    void dfsVisit(int u, bool visited[]) {
        visited[u] = true;
        cout << names[u] << endl;
        for (int v : adj[u])
            if (!visited[v]) dfsVisit(v, visited);
    }

public:
    void DFS(int start) {
        bool visited[6] = {false};
        cout << "DFS traversal order starting from " << names[start] << ":"
                << endl;
        dfsVisit(start, visited);
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);   // undirected graph
    }
};

int main() {
    Graph g;
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(3, 5);
    g.addEdge(4, 5);

    g.DFS(0);
    return 0;
}
