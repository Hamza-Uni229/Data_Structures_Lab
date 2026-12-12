#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
private:
    string names[7] = {"Main Gate", "Admin Block", "Library", "CS Department",
            "Cafeteria", "Auditorium", "Sports Complex"};
    vector<int> adj[7];

    void dfsVisit(int u, bool visited[]) {
        visited[u] = true;
        cout << names[u] << endl;
        for (int v : adj[u])
            if (!visited[v]) dfsVisit(v, visited);
    }

public:
    void DFS(int start) {
        bool visited[7] = {false};
        cout << "DFS inspection starting from " << names[start] << ":" << endl;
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
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(5, 6);

    g.DFS(0);
    return 0;
}
