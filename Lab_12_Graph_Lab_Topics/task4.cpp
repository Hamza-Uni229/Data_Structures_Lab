#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Graph {
private:
    string names[5] = {"Rawalpindi", "Islamabad", "Lahore", "Peshawar",
            "Multan"};
    vector<int> adj[5];

public:
    void display() {
        cout << "Cities and directly connected cities:" << endl;
        for (int i = 0; i < 5; i++) {
            cout << names[i] << " -> ";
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
    g.addEdge(0, 3);
    g.addEdge(1, 3);
    g.addEdge(2, 4);

    g.display();
    return 0;
}
