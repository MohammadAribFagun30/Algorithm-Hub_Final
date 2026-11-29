#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, e;
    cin >> n >> e;

    vector<int> adjList[n + 10];

    for(int i = 0; i < e; i++)
    {
        int u, v;
        cin >> u >> v;

        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    // Sort all adjacency lists
    for(int i = 0; i <= n; i++)
    {
        sort(adjList[i].begin(), adjList[i].end());
    }

    // Print adjacency list
    for(int i = 0; i <= n; i++)
    {
        cout << i << " : ";

        for(int j : adjList[i])
        {
            cout << j << " ";
        }

        cout << endl;
    }

    return 0;
}

// 7 6
// 1 2
// 1 3
// 4 2
// 2 5
// 3 6
// 3 7

// 0 :
// 1 : 2 3
// 2 : 1 4 5
// 3 : 1 6 7
// 4 : 2
// 5 : 2
// 6 : 3
// 7 : 3