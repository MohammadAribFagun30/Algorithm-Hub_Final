
#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
    int n, m;
    cin >> n >> m;

    vector<tuple<int, int, ll>> edges;

    for (int i = 0; i < m; i++)
    {
        int a, b;
        ll c;
        cin >> a >> b >> c;

        edges.push_back({a, b, c});
    }

    vector<ll> dist(n + 1, 0);
    vector<int> parent(n + 1, -1);

    int x = -1;

    // Bellman-Ford
    for (int i = 1; i <= n; i++)
    {
        x = -1;

        for (auto edge : edges)
        {
            int a = get<0>(edge);
            int b = get<1>(edge);
            long long c = get<2>(edge);
            
            if (dist[b] > dist[a] + c)
            {
                dist[b] = dist[a] + c;
                parent[b] = a;
                x = b;
            }
        }
    }

    // No negative cycle
    if (x == -1)
    {
        cout << "NO\n";
        return 0;
    }

    // Move inside the negative cycle
    for (int i = 0; i < n; i++)
    {
        x = parent[x];
    }

    // Reconstruct cycle
    vector<int> cycle;

    int cur = x;

    do
    {
        cycle.push_back(cur);
        cur = parent[cur];
    } while (cur != x);

    cycle.push_back(x);

    reverse(cycle.begin(), cycle.end());

    cout << "YES\n";

    for (int node : cycle)
    {
        cout << node << " ";
    }

    cout << "\n";

    return 0;
}
