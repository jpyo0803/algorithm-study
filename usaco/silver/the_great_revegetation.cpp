// The Great Revegetation (Silver)
// https://acmicpc.net/problem/17038

#include <bits/stdc++.h>

#define ll long long

using namespace std;

vector<pair<int, bool>> adj[100005];
int vis[100005];

bool Dfs(int x) {
  bool ret = true;
  for (auto e : adj[x]) {
    int y = e.first;
    bool same = e.second;
    if (vis[y] != 0) {
      if (same) {
        if (vis[x] != vis[y]) return false;
      } else {
        if (vis[x] == vis[y]) return false;
      }
      continue;
    }
    vis[y] = same ? vis[x] : 3 - vis[x];
    ret &= Dfs(y);
  }
  return ret;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

  int n, m;
  cin >> n >> m;
  for (int i = 0; i < m; ++i) {
    char c;
    int a, b;
    cin >> c >> a >> b;
    adj[a].push_back({b, c == 'S'});
    adj[b].push_back({a, c == 'S'});
  }

  int cnt = 0;
  for (int i = 1; i <= n; ++i) {
    if (vis[i] != 0) continue;
    vis[i] = 1;
    if (!Dfs(i)) {
      cnt = -1;
      break;
    }
    cnt++;
  }

  if (cnt == -1) cout << "0";
  else {
    cout << "1";
    while (cnt--) cout << "0";
  }
  cout << "\n";

  return 0;
}