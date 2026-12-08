
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int N = 6;

vector<int> graph[N];

void addRoad(int u, int v) {
    graph[u].push_back(v);
    graph[v].push_back(u);
}

// BFS - Finds shortest route
void BFS(int start, int end) {
    bool visited[N] = {};
    int parent[N];
    queue<int> q;

    for(int i = 0; i < N; i++)
        parent[i] = -1;

    q.push(start);
    visited[start] = true;

    while(!q.empty()) {
        int u = q.front();
        q.pop();

        if(u == end) break;

        for(int v : graph[u]) {
            if(!visited[v]) {
                visited[v] = true;
                parent[v] = u;
                q.push(v);
            }
        }
    }

    if(!visited[end]) {
        cout << "No route available!\n";
        return;
    }

    vector<int> path;
    for(int v = end; v != -1; v = parent[v])
        path.push_back(v);

    cout << "\nShortest Route: ";
    for(int i = path.size()-1; i >= 0; i--)
        cout << path[i] << " ";

    cout << "\nRoads: " << path.size()-1 << endl;
}

// DFS - Checks connectivity
void DFS(int u, bool visited[]) {
    visited[u] = true;
    cout << u << " ";

    for(int v : graph[u])
        if(!visited[v])
            DFS(v, visited);
}

int main() {
    // Adding roads between locations
    addRoad(0, 1);
    addRoad(0, 2);
    addRoad(1, 3);
    addRoad(2, 3);
    addRoad(3, 4);
    addRoad(4, 5);
    addRoad(2, 5);

    int start, end, choice;

    cout << "0: Ambulance\n1: Fire Brigade\n2: Police\n";
    cout << "Select Vehicle: ";
    cin >> choice;

    cout << "Enter Starting Location (0-5): ";
    cin >> start;

    cout << "Enter Destination (0-5): ";
    cin >> end;

    if(start < 0 || start >= N || end < 0 || end >= N) {
        cout << "Invalid Location!";
        return 0;
    }

    cout << "\nEmergency Vehicle: ";
    if(choice == 0) cout << "Ambulance";
    else if(choice == 1) cout << "Fire Brigade";
    else if(choice == 2) cout << "Police";
    else {
        cout << "Invalid Vehicle!";
        return 0;
    }

    BFS(start, end);

    cout << "\nDFS - Connected Locations: ";
    bool visited[N] = {};
    DFS(start, visited);

    return 0;
}
