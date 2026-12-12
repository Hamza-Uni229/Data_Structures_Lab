#include <iostream>
#include <string>
#include <vector>
#include <queue>
using namespace std;

class Graph {
private:
    string names[7] = {"Ali", "Sara", "Ahmed", "Fatima", "Usman", "Hina",
            "Bilal"};
    vector<int> adj[7];

public:
    void BFS(int start) {
        bool visited[7] = {false};
        int level[7] = {0};
        queue<int> q;

        visited[start] = true;
        q.push(start);
        cout << "BFS (level by level) starting from " << names[start] << ":"
                << endl;

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            cout << "Level " << level[u] << ": " << names[u] << endl;

            for (int v : adj[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    level[v] = level[u] + 1;
                    q.push(v);
                }
            }
        }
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

    g.BFS(0);
    return 0;
}
