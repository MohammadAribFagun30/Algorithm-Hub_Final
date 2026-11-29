
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<int> adj[n + 1];

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> visited(n + 1, 0);

    queue<int> q;

    q.push(1);
    visited[1] = 1;

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        if (node == n)
        {
            break;
        }

        for (int x : adj[node])
        {
            if (visited[x] == 0)
            {
                visited[x] = node;
                q.push(x);
            }
        }
    }

    if (visited[n] == 0)
    {
        cout << "IMPOSSIBLE" << endl;
        return 0;
    }

    vector<int> path;

    int current = n;

    while (current != 0)
    {
        path.push_back(current);
        current = visited[current];
    }

    reverse(path.begin(), path.end());

    cout << path.size() << endl;

    for (int x : path)
    {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}
