#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
private:
    string names[8] = {"Ali", "Sara", "Ahmed", "Fatima", "Usman", "Hina",
            "Bilal", "Zara"};
    vector<int> adj[8];

    void dfs(int u, bool visited[]) {
        visited[u] = true;
        cout << names[u] << " ";
        for (int v : adj[u])
            if (!visited[v]) dfs(v, visited);
    }

public:
    void findComponents() {
        bool visited[8] = {false};
        int count = 0;
        cout << "Separate friend groups:" << endl;
        for (int i = 0; i < 8; i++) {
            if (!visited[i]) {
                count++;
                cout << "Group " << count << ": ";
                dfs(i, visited);
                cout << endl;
            }
        }
        cout << "Total number of friend groups: " << count << endl;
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
    g.addEdge(3, 4);
    g.addEdge(5, 6);

    g.findComponents();
    return 0;
}
