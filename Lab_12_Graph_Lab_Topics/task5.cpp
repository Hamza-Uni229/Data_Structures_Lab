#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
private:
    string names[5] = {"Library", "Admin Block", "CS Block", "Cafeteria",
            "Hostel"};
    vector<int> adj[5];

    void dfs(int u, bool visited[]) {
        visited[u] = true;
        for (int v : adj[u])
            if (!visited[v]) dfs(v, visited);
    }

public:
    void checkConnectivity() {
        bool visited[5] = {false};
        dfs(0, visited);
        for (int i = 0; i < 5; i++) {
            if (!visited[i]) {
                cout << "The graph is DISCONNECTED." << endl;
                cout << names[i] << " cannot be reached from " << names[0]
                        << endl;
                return;
            }
        }
        cout << "The graph is CONNECTED. All buildings are reachable." << endl;
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);   // undirected graph
    }
};

int main() {
    Graph g;
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    g.checkConnectivity();
    return 0;
}
