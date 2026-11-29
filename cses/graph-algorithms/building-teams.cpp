#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
#define pb push_back

const double PI = acos(-1.0);
const ll MOD = 1e9+7;
const ll INF = 0x3f3f3f3f;
const ll MAXN = 1e6+10;
const ll MAXT = 1e3+10;
ll vis[MAXN];
vector<ll> adj[MAXN];
bool possible = true;


void dfs(ll s){
  for (ll u : adj[s]) {
    if(vis[u] == 0){
      vis[u] = 3 - vis[s];
      dfs(u);
    }
    else if(vis[u] == vis[s]){
      possible = false;
      return;
    }
  }
}

void solve(){
  int n, m; cin >> n >> m;
  
  for (size_t i = 0; i < m; i++) {
    int x, y; cin >> x >> y;
    adj[x].pb(y);
    adj[y].pb(x);
  }

  for (size_t i = 1; i <= n; i++) {
    if(vis[i] == 0){
      vis[i] = 1;
      dfs(i);
    }
  }

  if(!possible){
    cout << "IMPOSSIBLE" << endl;
    return;
  }


  for (int i = 1; i <= n; i++) {
    cout << vis[i] << " ";
  }
}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}





