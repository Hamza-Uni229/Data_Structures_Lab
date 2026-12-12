#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
private:
    string names[6] = {"R1", "R2", "R3", "R4", "R5", "R6"};
    vector<int> adj[6];

    void dfs(int u, bool visited[]) {
        visited[u] = true;
        for (int v : adj[u])
            if (!visited[v]) dfs(v, visited);
    }

public:
    void checkConnectivity() {
        bool visited[6] = {false};
        dfs(0, visited);
        for (int i = 0; i < 6; i++) {
            if (!visited[i]) {
                cout << "All routers are NOT reachable from one another."
                        << endl;
                cout << names[i] << " cannot be reached from " << names[0]
                        << endl;
                return;
            }
        }
        cout << "All routers can communicate with each other." << endl;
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
    g.addEdge(2, 3);
    g.addEdge(4, 5);

    g.checkConnectivity();
    return 0;
}
