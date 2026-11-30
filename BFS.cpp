#include <bits/stdc++.h>
using namespace std;

// Code is for " Undirected Graph "

int main()
{
    int n, e;
    cin >> n >> e;

    vector<int> adj[n + 1];

    for (int i = 0; i < e; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> visited(n + 1, 0);

    queue<int> q;

    int start;

    cout<<"Start : ";
    
    cin >> start;

    q.push(start);

    visited[start] = 1;

    while (!q.empty())
    {
        int node = q.front();

        q.pop(); // empty  

        cout << node << " "; 

        for (int x : adj[node]) 
        {
            if (visited[x] == 0)
            {
                visited[x] = 1; 
                q.push(x);
            }
        }
    }

    return 0;
}

// 7 6
// 1 2
// 1 3
// 2 4
// 2 5
// 3 6
// 3 7
// start : 1