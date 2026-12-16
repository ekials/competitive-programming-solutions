#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    vector<string> words;
    string s;
    while (cin >> s && s != "#") {
        words.push_back(s);
    }
    vector<vector<int>> adj(26);
    vector<int> indeg(26, 0);
    vector<bool> present(26, false);

    for (const auto& w : words) {
        for (char c : w) present[c - 'A'] = true;
    }

    for (size_t i = 0; i + 1 < words.size(); i++) {
        size_t len = min(words[i].size(), words[i + 1].size());
        for (size_t j = 0; j < len; j++) {
            if (words[i][j] != words[i + 1][j]) {
                int u = words[i][j] - 'A';
                int v = words[i + 1][j] - 'A';
                adj[u].push_back(v);
                indeg[v]++;
                break;
            }
        }
    }

    queue<int> q;
    for (int i = 0; i < 26; i++) {
        if (present[i] && indeg[i] == 0) q.push(i);
    }

    string res = "";
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        res += char('A' + u);
        for (int v : adj[u]) {
            if (--indeg[v] == 0) q.push(v);
        }
    }
    cout << res << "\n";
    return 0;
}