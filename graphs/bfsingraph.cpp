#include <iostream>
#include <queue>
using namespace std;
vector<int> bfsgraphs(vector<vector<int>> &adj) {
    int v = adj.size();
    int s = 0;
    vector<int> bfs;
    queue<int> q;
    vector<bool> visited(v, false);
    visited[s] = true;
    q.push(s);
    while(!q.empty()) {
        int node = q.front();
        q.pop();
        bfs.push_back(node);
        for(int x : adj[node]) {
            if(!visited[x]) {
                visited[x] = true;
                q.push(x);
            }
        }

    }
    return bfs ;
}
int main() {
    vector<vector<int>> adj = {
        {1, 2},
        {0, 3, 4},
        {0, 4},
        {1},
        {1, 2}
    };
    vector<int> bfs = bfsgraphs(adj);
    for (int x : bfs) {
        cout << x << " ";
    }
}