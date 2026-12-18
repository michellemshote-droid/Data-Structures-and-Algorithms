#include <iostream>
#include <vector>
#include <queue>
#include <stack>
using namespace std;

//Class to represent a graph
class Graph {
private:
    int vertices;           // Stores number of vertices
    vector<int> adj[10];    // Adjacency list to store connected vertices

public:
    // initialize the number of vertices
    Graph(int v) {
        vertices = v;
    }

    // Add an edge
    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Breadth First Search
    void BFS(int start) {
        bool visited[10] = {false};

        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "BFS Traversal: ";

        while (!q.empty()) {
            int current = q.front();
            q.pop();

            cout << current << " ";

            for (int neighbor : adj[current]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }

        cout << endl;
    }

    // Depth First Search
    void DFS(int start) {
        bool visited[10] = {false};

        stack<int> s;

        s.push(start);

        cout << "DFS Traversal: ";

        while (!s.empty()) {
            int current = s.top();
            s.pop();

            if (!visited[current]) {
                visited[current] = true;
                cout << current << " ";

                for (int neighbor : adj[current]) {
                    if (!visited[neighbor]) {
                        s.push(neighbor);
                    }
                }
            }
        }

        cout << endl;
    }
};

int main() {
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);

    g.BFS(0);
    g.DFS(0);

    return 0;
}