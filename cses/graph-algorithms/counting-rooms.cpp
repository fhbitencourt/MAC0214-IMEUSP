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

int dy[] = {-1,1,0,0};
int dx[] = {0,0,-1,1};
char grid[MAXT][MAXT];
bool visited[MAXT][MAXT];
size_t n,m,ans;

bool isValid (int y, int x) {
  if (y < 0) return false;
  if (x < 0) return false;
  if (y >= n) return false;
  if (x >= m) return false;
  if (grid[y][x] == '#') return false;
  return true;
}

void dfs(ll l, ll c){
  if (l < 0 || l >= n || c < 0 || c >= m) {
    return;
  }

  if (visited[l][c] == true || grid[l][c] == '#') {
    return;
  }
  visited[l][c] = true;

  dfs(l - 1, c);
  dfs(l + 1, c);
  dfs(l, c - 1);
  dfs(l, c + 1);
}

void solve(){
  cin >> n >> m;
  for (int i = 0 ; i < n ; i++) {
    for (int j = 0 ; j < m ; j++) {
      cin >> grid[i][j];
    }
  }

  for (size_t i = 0; i < n; i++) {
    for (size_t j = 0; j < m; j++) {
      if (grid[i][j] == '.' && !visited[i][j]) {
        dfs(i, j);
        ans++;
      }
    }
  }

  cout << ans << endl;

}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 

  ll TC; TC = 1;
  // cin >> TC;
  while(TC--) solve();
}





