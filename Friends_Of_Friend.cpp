#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, e;
    cin >> n >> e;

    vector<int> adjList[n + 10];

    // Graph input
    for(int i = 0; i < e; i++)
    {
        int u, v;
        cin >> u >> v;

        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    // Sort adjacency lists
    for(int i = 0; i <= n; i++)
    {
        sort(adjList[i].begin(), adjList[i].end());
    }

    // Input node x
    int x;
    cin >> x;

    set<int> fof;

    // Friends of x
    for(int i : adjList[x])
    {
        cout << i << " : ";

        // Friends of friends
        for(int j : adjList[i])
        {
            cout << j << ", ";

            if(x != j)
            {
                fof.insert(j);
            }
        }

        cout << endl;
    }

    // Print Friends of Friends
    cout << "Friends of Friends: ";

    for(auto x : fof)
    {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}


// 7 6
// 1 2
// 1 3
// 4 2
// 2 5
// 3 6
// 3 7
// 1


// শেষের 1 হলো আমাদের x।

// আমরা Node 1-এর Friends of Friends বের করব।