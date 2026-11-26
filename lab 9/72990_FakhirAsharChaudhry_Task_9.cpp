#include <iostream>
#include <vector>
#include <list>
using namespace std;

class ListGraph {
private:
    int V;
    // Adjacency list using std::list of pairs (neighbor, weight)
    vector<list<pair<int, int>>> adj;

public:
    // Constructor
    ListGraph(int vertices) {
        V = vertices;
        adj.resize(V);
    }

    // Add undirected weighted edge
    void addEdge(int u, int v, int weight) {
        adj[u].push_back({v, weight});
        adj[v].push_back({u, weight});
    }

    // Breadth-First Search (Using std::list as Queue)
    void BFS(int startVertex) {
        vector<bool> visited(V, false);
        list<int> queue; // Using std::list to satisfy constraint

        visited[startVertex] = true;
        queue.push_back(startVertex);

        char vertexNames[] = {'A', 'B', 'C', 'D', 'E', 'F'};
        cout << "BFS Traversal starting from A: ";

        while (!queue.empty()) {
            int current = queue.front();
            queue.pop_front(); // Dequeue

            cout << vertexNames[current] << " ";

            // Explore all neighbors
            for (auto neighbor : adj[current]) {
                int neighborVertex = neighbor.first;
                if (!visited[neighborVertex]) {
                    visited[neighborVertex] = true;
                    queue.push_back(neighborVertex); // Enqueue
                }
            }
        }
        cout << endl;
    }

    // DFS Helper Function (Recursive)
    void DFSUtil(int v, vector<bool>& visited, char vertexNames[]) {
        visited[v] = true;
        cout << vertexNames[v] << " ";

        // Recur for all adjacent vertices
        for (auto neighbor : adj[v]) {
            int neighborVertex = neighbor.first;
            if (!visited[neighborVertex]) {
                DFSUtil(neighborVertex, visited, vertexNames);
            }
        }
    }

    // Depth-First Search
    void DFS(int startVertex) {
        vector<bool> visited(V, false);
        char vertexNames[] = {'A', 'B', 'C', 'D', 'E', 'F'};
        
        cout << "DFS Traversal starting from A: ";
        DFSUtil(startVertex, visited, vertexNames);
        cout << endl;
    }
};

int main() {
    cout << "--- Graph Traversals ---" << endl;
    
    // Create graph with 6 vertices (A=0, B=1, C=2, D=3, E=4, F=5)
    ListGraph graph(6);

    // Adding weighted edges (Undirected)
    graph.addEdge(0, 1, 3); // A-B (3)
    graph.addEdge(0, 3, 3); // A-D (3)
    graph.addEdge(0, 5, 6); // A-F (6)
    graph.addEdge(1, 3, 1); // B-D (1)
    graph.addEdge(1, 4, 3); // B-E (3)
    graph.addEdge(2, 4, 2); // C-E (2)
    graph.addEdge(2, 5, 3); // C-F (3)
    graph.addEdge(3, 4, 1); // D-E (1)
    graph.addEdge(3, 5, 2); // D-F (2)
    graph.addEdge(4, 5, 5); // E-F (5)

    // Call BFS and DFS starting from vertex 0 (A)
    graph.BFS(0);
    graph.DFS(0);

    return 0;
}