#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
private:
    string names[5] = {"Library", "Admin Block", "CS Department", "Cafeteria",
            "Auditorium"};
    vector<int> adj[5];

public:
    void display() {
        cout << "Campus buildings and connected roads:" << endl;
        for (int i = 0; i < 5; i++) {
            cout << names[i] << " is connected to: ";
            for (size_t j = 0; j < adj[i].size(); j++) {
                if (j > 0) cout << ", ";
                cout << names[adj[i][j]];
            }
            cout << endl;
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
    g.addEdge(1, 4);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    g.display();
    return 0;
}
