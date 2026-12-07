

// There are n cities and m roads between them. Your task is to process q queries where you have to determine the length of the shortest route between two given cities.
// Input
// The first input line has three integers n, m and q: the number of cities, roads, and queries.
// Then, there are m lines describing the roads. Each line has three integers a, b and c: there is a road between cities a and b whose length is c. All roads are two-way roads.
// Finally, there are q lines describing the queries. Each line has two integers a and b: determine the length of the shortest route between cities a and b.
// Output
// Print the length of the shortest route for each query. If there is no route, print -1 instead.
// Constraints



// Example
// Input:
// 4 3 5
// 1 2 5
// 1 3 9
// 2 3 3
// 1 2
// 2 1
// 1 3
// 1 4
// 3 2

// Output:
// 5
// 5
// 8
// -1
// 3




#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll INF = 1e18;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, q;
    cin >> n >> m >> q;

    vector<vector<ll>> dist(n + 1, vector<ll>(n + 1, INF));

    for (int i = 1; i <= n; i++) {
        dist[i][i] = 0;
    }

    for (int i = 0; i < m; i++) {
        int a, b;
        ll c;
        cin >> a >> b >> c;

        dist[a][b] = min(dist[a][b], c);
        dist[b][a] = min(dist[b][a], c);
    }

    // Floyd-Warshall Algorithm
    for (int k = 1; k <= n; k++) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {

                if (dist[i][k] != INF && dist[k][j] != INF) {
                    dist[i][j] = min(dist[i][j],
                                     dist[i][k] + dist[k][j]);
                }
            }
        }
    }

    // Answer Queries
    while (q--) {
        int a, b;
        cin >> a >> b;

        if (dist[a][b] == INF) {
            cout << -1 << '\n';
        }
        else {
            cout << dist[a][b] << '\n';
        }
    }

    return 0;
}
