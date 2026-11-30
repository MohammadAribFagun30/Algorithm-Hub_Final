#include <bits/stdc++.h>
using namespace std;

// A large value representing infinity
// Initially, the distance to every node is unknown
const int INF = 1e9;


// Dijkstra function
// src = source node
// n = total number of nodes
// adj[] = adjacency list of the graph

void dijkstra(int src, int n, vector<pair<int,int>> adj[]) {

    // Step 1: Create a distance array
    // dist[i] stores the shortest distance from source to node i
    // Initially, all distances are INF
    vector<int> dist(n + 1, INF);


    // Step 2: Create a set
    // Each element contains {distance, node}
    // Set automatically keeps elements sorted in ascending order
    set<pair<int, int>> st;


    // Step 3: Distance from source to itself is always 0
    dist[src] = 0;

    // Insert the source node into the set
    // Format: {distance, node}
    st.insert({0, src});


    // Step 4: Continue until the set becomes empty
    while (!st.empty()) {

        // Step 5: Get the element with the smallest distance
        // st.begin() points to the first (smallest) pair
        auto it = st.begin();

        // Extract distance and node
        int d = it->first; // distance 
        int u = it->second; // node

        // Step 6: Remove this element from the set
        // Because we are now processing this node
        st.erase(it);


        // Step 7: Visit all adjacent nodes of u
        for (auto edge : adj[u]) {

            // v = adjacent node
            // wt = weight of the edge from u to v
            int v = edge.first;
            int wt = edge.second;


            // Step 8: Check whether we found a shorter path
            // Current shortest distance to u = d
            // New possible distance to v = d + wt

            if (d + wt < dist[v]) {

                // Step 9: Remove the old pair from the set
                // Because we found a better (shorter) distance
                // We must remove the old distance before inserting the new one

                if (dist[v] != INF) {
                    st.erase({dist[v], v});
                }


                // Step 10: Update the shortest distance of v
                dist[v] = d + wt;


                // Step 11: Insert the updated distance and node
                // Set will automatically maintain sorted order
                st.insert({dist[v], v});
            }
        }
    }


    // Step 12: Print the shortest distances
    cout << "\nShortest distances from source " << src << ":\n";

    for (int i = 1; i <= n; i++) {

        cout << "Node " << i << " : ";

        // If distance is still INF, node is unreachable
        if (dist[i] == INF) {
            cout << "Not Reachable";
        }
        else {
            cout << dist[i];
        }

        cout << endl;
    }
}


// Main function
int main() {

    int n, m;

    // Step 1: Take number of nodes and edges
    cin >> n >> m;


    // Step 2: Create adjacency list
    // adj[u] stores all adjacent nodes of u with their weights
    vector<pair<int,int>> adj[n + 1];


    // Step 3: Take graph edges as input
    for (int i = 0; i < m; i++) {

        int u, v, w;
        cin >> u >> v >> w;

        // Add edge from u to v with weight w
        adj[u].push_back({v, w});

        // Add edge from v to u with weight w
        // Remove this line if the graph is directed
        adj[v].push_back({u, w});
    }


    // Step 4: Take the source node
    int src;
    cout<< "Souce : ";
    cin >> src;


    // Step 5: Call Dijkstra's algorithm
    dijkstra(src, n, adj);

    return 0;
}

// 7 9
// 1 2 4
// 1 3 2
// 2 3 1
// 2 4 5
// 2 5 8
// 3 6 3
// 4 7 2
// 5 7 3
// 6 7 4
// source : 1