// Cover It!
// https://codeforces.com/problemset/problem/1176/E

#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n);
    for (int i = 0; i < m; ++i) {
      int a, b;
      cin >> a >> b;
      a--, b--;
      adj[a].push_back(b);
      adj[b].push_back(a);
    }

    vector<int> vis(n);

    queue<int> q;
    q.push(0);
    vis[0] = 1;

    int one_cnt = 0;
    while (q.size()) {
      auto u = q.front();
      q.pop();

      if (vis[u] == 1) one_cnt++;

      for (auto v : adj[u]) {
        if (vis[v] != 0) continue;
        vis[v] = 3 - vis[u];
        q.push(v);
      }
    }

    int target = 1;
    if (n - one_cnt < one_cnt) target = 2;

    vector<int> ans;
    for (int i = 0; i < n; ++i) {
      if (vis[i] == target) ans.push_back(i + 1);
    }
    cout << ans.size() << "\n";
    for (auto e : ans) cout << e << " ";
    cout << "\n";
  }

  return 0;
}