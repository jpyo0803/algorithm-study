// B. Mahmoud and Ehab and the bipartiteness
// https://codeforces.com/contest/862/problem/B

#include <bits/stdc++.h>

#define ll long long

using namespace std;

vector<int> adj[100005];

pair<int, int> Dfs(int x, int prev, bool c) {
  pair<int, int> ret{!c, c};
  for (auto y : adj[x]) {
    if (prev == y) continue;
    auto res = Dfs(y, x, !c);
    ret.first += res.first;
    ret.second += res.second;
  }
  return ret;
}

ll Dfs2(int x, int prev, bool c, pair<int, int> cc) {
  ll ret = c ? cc.first : cc.second;
  ret -= adj[x].size();
  for (auto y : adj[x]) {
    if (y == prev) continue;
    ret += Dfs2(y, x, !c, cc);
  }
  return ret;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  int n;
  cin >> n;

  for (int i = 0; i < n - 1; ++i) {
    int a, b;
    cin >> a >> b;
    a--, b--;
    adj[a].push_back(b);
    adj[b].push_back(a);
  }

  auto res = Dfs(0, -1, false);
  cout << (ll) res.first * res.second - (n - 1) << "\n";

  return 0;
}