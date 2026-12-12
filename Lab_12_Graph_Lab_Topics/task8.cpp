#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
private:
    string names[7] = {"Rawalpindi", "Islamabad", "Lahore", "Faisalabad",
            "Karachi", "Hyderabad", "Quetta"};
    vector<int> adj[7];

    void dfs(int u, bool visited[]) {
        visited[u] = true;
        cout << names[u] << " ";
        for (int v : adj[u])
            if (!visited[v]) dfs(v, visited);
    }

public:
    void findComponents() {
        bool visited[7] = {false};
        int count = 0;
        cout << "Separate transportation networks:" << endl;
        for (int i = 0; i < 7; i++) {
            if (!visited[i]) {
                count++;
                cout << "Network " << count << ": ";
                dfs(i, visited);
                cout << endl;
            }
        }
        cout << "Total number of networks: " << count << endl;
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);   // undirected graph
    }
};

int main() {
    Graph g;
    g.addEdge(0, 1);
    g.addEdge(2, 3);
    g.addEdge(4, 5);

    g.findComponents();
    return 0;
}
