#include <iostream>
#include <vector>
#include <list>
using namespace std;

// Function to add an undirected edge
void addEdge(vector<list<int>>& adj, int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u);
}

// Function to print the adjacency list
void printGraph(const vector<list<int>>& adj) {
    char vertexNames[] = {'A', 'B', 'C', 'D', 'E', 'F'};
    
    cout << "Adjacency List (Unweighted):" << endl;
    for (int i = 0; i < adj.size(); i++) {
        cout << vertexNames[i] << " -> ";
        for (int neighbor : adj[i]) {
            cout << vertexNames[neighbor] << " ";
        }
        cout << endl;
    }
}

int main() {
    int V = 6; // 6 vertices (A to F)
    vector<list<int>> adjList(V);

    // Adding edges based on the image
    addEdge(adjList, 0, 1); // A-B
    addEdge(adjList, 0, 3); // A-D
    addEdge(adjList, 0, 5); // A-F
    addEdge(adjList, 1, 3); // B-D
    addEdge(adjList, 1, 4); // B-E
    addEdge(adjList, 2, 4); // C-E
    addEdge(adjList, 2, 5); // C-F
    addEdge(adjList, 3, 4); // D-E
    addEdge(adjList, 3, 5); // D-F
    addEdge(adjList, 4, 5); // E-F

    printGraph(adjList);

    return 0;
}