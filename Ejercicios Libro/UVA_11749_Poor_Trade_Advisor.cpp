#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    int n, m;
    while (cin >> n >> m && !(n == 0 && m == 0)) {
        vector<int> U(m), V(m);
        vector<long long> W(m);
        long long max_w = LLONG_MIN;
        for (int i = 0; i < m; i++) {
            cin >> U[i] >> V[i] >> W[i];
            max_w = max(max_w, W[i]);
        }
        vector<vector<int>> adj(n + 1);
        for (int i = 0; i < m; i++) {
            if (W[i] == max_w) {
                adj[U[i]].push_back(V[i]);
                adj[V[i]].push_back(U[i]);
            }
        }
        vector<bool> vis(n + 1, false);
        int best = 0;
        for (int i = 1; i <= n; i++) {
            if (!vis[i]) {
                int cnt = 0;
                queue<int> q;
                q.push(i);
                vis[i] = true;
                while (!q.empty()) {
                    int u = q.front();
                    q.pop();
                    cnt++;
                    for (int v : adj[u]) {
                        if (!vis[v]) {
                            vis[v] = true;
                            q.push(v);
                        }
                    }
                }
                best = max(best, cnt);
            }
        }
        cout << best << "\n";
    }
    return 0;
}
