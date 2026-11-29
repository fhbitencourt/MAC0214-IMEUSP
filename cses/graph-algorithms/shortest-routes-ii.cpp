#include <bits/stdc++.h>
#include <vector>
using namespace std;
#define int long long
typedef long long ll;
#define endl '\n'
#define pb push_back

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
const ll INF = 1e18;
const ll MAXN = 1e6+10;
const ll MAXT = 1e3+10;

int adj[MAXT][MAXT];

void solve(){
  int n, m, q;
  cin >> n >> m >> q;  

  vector<vector<int>> dist(n+1, vector<int>(n+1,INF));

  for (int i = 1; i <= n; ++i) {
    dist[i][i] = 0;
  }


  for (int j = 1; j <= m; j++) {
    int a, b, w; cin >> a >> b>> w;
    dist[a][b] = min(dist[a][b],w);
    dist[b][a] = min(dist[b][a],w);
  }

  for (int k = 1; k <= n; k++) {
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <=n ; j++) {
        if(dist[i][k] != INF && dist[k][j] != INF)
          dist[i][j] = min(dist[i][j], dist[i][k]+dist[k][j]);
      }
    }
  }

  while(q-- > 0){
    int a; int b;
    cin >> a >> b;
    if(dist[a][b] != INF){
      cout << dist[a][b] << endl;
    }else cout << -1 << endl;
  }

}

int32_t main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}

