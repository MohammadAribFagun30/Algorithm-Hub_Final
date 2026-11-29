#include <bits/stdc++.h>
using namespace std;
/// Queue
/// 1 2 0 3 4 / 5 6

/// 1 0 1 2 2 2 - - levels
/// 0 1 2 3 4 5 6 - nodes
/// 1 1 1 1 1 1 1 - vis
/// s = 1


vector<int> adj[1000000];
vector<int> level(1000010, -1);
vector<int> par(1000010, -1);
int n, m;
void bfs(int s)
{
    queue<int> q;
    q.push(s);
    vector<int> vis(n + 10, 0);
    vis[s] = 1;
    par[s] = -1;
    level[s] = 0;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int v : adj[u])
            if(!vis[v])
            {
                q.push(v);
                vis[v] = 1;
                level[v] = level[u] + 1;
                par[v] = u;
            }
    }
}
int main()
{
    cin >> n >> m;
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

//    int a, b;
//    cin >> a;
	int cnt = 0;

    for(int i = 1; i <= n; i++)
		if(level[i] == -1) {
			bfs(i);
			cnt++;
		}

    cout << cnt << endl;

	cout << endl;
	for(int i = 1; i <= n; i++)
		cout << i << " : "
			<< level[i] << "\n";
    // TODO: Find mutual friends of a and b
//	cout << endl;
//	int x = 4;
//	cin >> x;
//	while(x != -1) {
//		cout << x << " ";
//		x = par[x];
//	}
    return 0;
}

// 7 8
// 1 2
// 1 3
// 2 4
// 2 5
// 3 6
// 4 7
// 5 7
// 6 7