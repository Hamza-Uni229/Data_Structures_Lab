#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

class Graph {
private:
    int matrix[4][4] = {0};
    string labels[4] = {"PC1", "PC2", "PC3", "PC4"};

public:
    void addEdge(int u, int v) {
        matrix[u][v] = 1;
        matrix[v][u] = 1;   // undirected graph
    }

    void display() {
        cout << "Adjacency Matrix of Computer Network:" << endl;
        cout << setw(5) << " ";
        for (int i = 0; i < 4; i++) cout << setw(5) << labels[i];
        cout << endl;
        for (int i = 0; i < 4; i++) {
            cout << setw(5) << labels[i];
            for (int j = 0; j < 4; j++) cout << setw(5) << matrix[i][j];
            cout << endl;
        }
    }
};

int main() {
    Graph g;
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);

    g.display();
    return 0;
}
