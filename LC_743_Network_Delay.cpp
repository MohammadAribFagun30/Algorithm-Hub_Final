// vector<vector<pair<int, int>>> adj(n + 1);

        
//         for (auto &t : times) {
//             int u = t[0], v = t[1], w = t[2];
//             adj[u].push_back({v,w});
//         }

        
//         vector<int> dist(n+1, INT_MAX);
//         dist[k] = 0;


      

//         priority_queue<
//             pair<int, int>,
//             vector<pair<int, int>>,
//             greater<pair<int, int>>
//         > pq;


        // {distance, node}

//         pq.push({0, k});

       
//         while (!pq.empty()) {

//             auto [time,node] = pq.top();
//             pq.pop();

//             if (time>dist[node])
//                 continue;

//             for (auto[neighbor,weight] : adj[node]) {

//                 int newTime = time + weight;

//                 if (newTime < dist[neighbor]) {
//                     dist[neighbor] = newTime;
//                     pq.push({newTime,neighbor});
//                 }
//             }
//         }

        
//         int ans = 0;
//         for (int i=1; i<=n; i++) {

//             if (dist[i] == INT_MAX)
//                return -1;

//             ans = max(ans, dist[i]);
//         }

//       return ans;