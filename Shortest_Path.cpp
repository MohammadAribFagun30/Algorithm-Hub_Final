#include <bits/stdc++.h>
using namespace std;


int n, m;

vector<int> adj[1000000];
vector<int> level(1000010, -1);
vector<int> par(1000010, -1);
vector<int> vis(n + 10, 0);




void bfs(int s)
{
    queue<int> q;
    q.push(s);

    // vector<int> vis(n + 10, 0);

    vis[s] = 1;
    level[s] = 0;
    par[s] = -1;

    while (!q.empty())
    {
        int u = q.front();
        q.pop();

        for (int v : adj[u])
        {
            if (!vis[v])
            {
                q.push(v);
                
                vis[v] = 1;

                level[v] = level[u] + 1;
                par[v] = u;
            }
        }
    }
}

int main()
{
    cout << "Node :";
    cin >> n;

    cout << "Edge :";
    cin >> m;

    for (int i = 0; i < m; i++)
    {
        int u, v;

        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int s, destination;

    cout << "Source : ";
    cin >> s;

    cout << "Destinition: ";
    cin >> destination;

    bfs(s);

    

    if (level[destination] == -1)
    {
        cout << "No path exists" << endl;
    }
    else
    {
        cout << "Shortest Distance: " << level[destination] << endl;

        vector<int> path;

        int x = destination;

        while (x != -1)
        {
            path.push_back(x);
            x = par[x];
        }

        reverse(path.begin(), path.end());

        cout << "Shortest Path: ";

        for (int node : path)
        {
            cout << node << " ";
        }

        cout << endl;
    }

    return 0;
}

// Node :7
// Edge :8
// 1 2
// 1 3
// 2 4
// 2 5
// 3 6
// 4 7
// 5 7
// 6 7
// Source : 1
// Destinition: 7


// Shortest Distance: 3
// Shortest Path: 1 2 4 7
