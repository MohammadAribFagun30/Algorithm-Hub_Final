#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int, ll>>> adj(n + 1);

    // Build directed graph
    for (int i = 0; i < m; i++)
    {
        int a, b;
        ll c;
        cin >> a >> b >> c;

        adj[a].push_back({b, c});
    }

    // Initialize distances
    vector<ll> dist(n + 1, LLONG_MAX);
    dist[1] = 0;

    // Min heap: {distance, node}
    priority_queue<
        pair<ll, int>,
        vector<pair<ll, int>>,
        greater<pair<ll, int>>>
        pq;

    pq.push({0, 1});

    // Dijkstra's algorithm
    while (!pq.empty())
    {

        pair<ll, int> p = pq.top();

        ll d = p.first; // 0 
        int node = p.second; // 1

        pq.pop();
         
      //    0     0
        if (d > dist[node]) // dist[1] = 0
            continue;

            //    2           1
        for (auto edge : adj[node]) // { 1 : { 2 , 6 }, { 3, 2 } }
        {
            int neighbor = edge.first;  // 2
            ll weight = edge.second;    // 6

            //   6       0      6 
            ll newDist = d + weight;

            //   6          infinity
            if (newDist < dist[neighbor])
            {
                //       2         6
                dist[neighbor] = newDist;

                //        6          2 
                pq.push({newDist, neighbor});
            }
        }
    }

    // Print shortest distances
    for (int i = 1; i <= n; i++)
    {
        cout << dist[i] << " ";
    }

    cout << "\n";

    return 0;
}



// 3 4
// 1 2 6
// 1 3 2
// 3 2 3
// 1 3 4