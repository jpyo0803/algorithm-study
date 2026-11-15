// Connected Components?
// https://codeforces.com/problemset/problem/920/E

#include <bits/stdc++.h>

#define ll long long

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  int n, m;
  cin >> n >> m;
  vector<set<int>> adj(n + 1);
  for (int i = 0; i < m; ++i) {
    int a, b;
    cin >> a >> b;
    adj[a].insert(b);
    adj[b].insert(a);
  }

  set<int> vs;
  for (int i = 1; i <= n; ++i) vs.insert(i);

  vector<int> ans;

  for (int i = 1; i <= n; ++i) {
    auto it = vs.find(i);
    if (it == vs.end()) continue;

    queue<int> q;
    q.push(*it);
    vs.erase(it);

    int vis_cnt = 0;
    while (q.size()) {
      auto x = q.front();
      q.pop();
      vis_cnt++;

      vector<int> erase_list;
      for (auto y : vs) {
        if (adj[x].find(y) != adj[x].end()) continue;
        q.push(y);
        erase_list.push_back(y);
      }
      for (auto e : erase_list) vs.erase(e);
    }

    ans.push_back(vis_cnt);
  }

  sort(ans.begin(), ans.end());

  cout << ans.size() << "\n";
  for (auto e : ans) {
    cout << e << " ";
  }
  cout << "\n";

  return 0;
}