#include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    string line;
    getline(cin, line);
    getline(cin, line);
    while (t--) {
        getline(cin, line);
        int n = line[0] - 'A' + 1;
        vector<vector<int>> adj(n);
        while (getline(cin, line) && !line.empty()) {
            int u = line[0] - 'A';
            int v = line[1] - 'A';
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool> vis(n, false);
        int comps = 0;
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                comps++;
                queue<int> q;
                q.push(i);
                vis[i] = true;
                while (!q.empty()) {
                    int u = q.front();
                    q.pop();
                    for (int v : adj[u]) {
                        if (!vis[v]) {
                            vis[v] = true;
                            q.push(v);
                        }
                    }
                }
            }
        }
        cout << comps << "\n";
        if (t) cout << "\n";
    }
    return 0;
}