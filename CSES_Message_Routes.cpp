// Syrjälä's network has n computers and m connections. Your task is to find out if Uolevi can send a message to Maija, and if it is possible, what is the minimum number of computers on such a route.
// Input
// The first input line has two integers n and m: the number of computers and connections. The computers are numbered 1,2,\dots,n. Uolevi's computer is 1 and Maija's computer is n.
// Then, there are m lines describing the connections. Each line has two integers a and b: there is a connection between those computers.
// Every connection is between two different computers, and there is at most one connection between any two computers.
// Output
// If it is possible to send a message, first print k: the minimum number of computers on a valid route. After this, print an example of such a route. You can print any valid solution.
// If there are no routes, print "IMPOSSIBLE".
// Constraints


// Example
// Input:
// 5 5
// 1 2
// 1 3
// 1 4
// 2 3
// 5 4

// Output:
// 3
// 1 4 5


#include <bits/stdc++.h>
using namespace std;

int main() {

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> parent(n + 1, -1);
    vector<bool> visited(n + 1, false);

    queue<int> q;

    q.push(1);
    visited[1] = true;

    while (!q.empty()) {

        int node = q.front();
        q.pop();

        for (int next : adj[node]) {

            if (!visited[next]) {

                visited[next] = true;
                parent[next] = node;

                q.push(next);
            }
        }
    }

//parent[1] = -1
// parent[2] = 1
// parent[3] = 1
// parent[4] = 1
// parent[5] = 4

    if (!visited[n]) {
        cout << "IMPOSSIBLE" << endl;
        return 0;
    }

    vector<int> path;

    int current = n;


    // ekhane parent k use kore short pasth ber kora hoise
    //path = {5, 4, 1}
    //current = -1

    while (current != -1) {
        path.push_back(current);
        current = parent[current];
    }

    reverse(path.begin(), path.end());

    cout << path.size() << endl;

    for (int x : path) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}
