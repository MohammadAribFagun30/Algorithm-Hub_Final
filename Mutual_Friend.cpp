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

    // Two persons
    int a, b;
    cin >> a >> b;

    set<int> mutual;

    // Friends of a
    for(int i : adjList[a])
    {
        // Check whether i is also a friend of b
        for(int j : adjList[b])
        {
            if(i == j)
            {
                mutual.insert(i);
            }
        }
    }

    // Print mutual friends
    cout << "Mutual Friends: ";

    for(int x : mutual)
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
// 2 3


//output :  1