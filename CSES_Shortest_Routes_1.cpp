
// There are n cities and m flight connections between them. Your task is to determine the length of the shortest route from Syrjälä to every city.
// Input
// The first input line has two integers n and m: the number of cities and flight connections. The cities are numbered 1,2,\dots,n, and city 1 is Syrjälä.
// After that, there are m lines describing the flight connections. Each line has three integers a, b and c: a flight begins at city a, ends at city b, and its length is c. Each flight is a one-way flight.
// You can assume that it is possible to travel from Syrjälä to all other cities.
// Output
// Print n integers: the shortest route lengths from Syrjälä to cities 1,2,\dots,n.
// Constraints


// Example
// Input:
// 3 4
// 1 2 6
// 1 3 2
// 3 2 3
// 1 3 4

// Output:
// 0 5 2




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
        greater<pair<ll, int>>
        >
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