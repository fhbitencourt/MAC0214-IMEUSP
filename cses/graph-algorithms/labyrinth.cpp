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

vector<char> d = {'D','R','U','L'};
int dx[] = {0,1,0,-1};
int dy[] = {1,0,-1,0};

int n,m; 
vector<vector<char>> grid;
bool done = false;

void solve(){
  bool vis[MAXT][MAXT];
  int prev[MAXT][MAXT];

  cin >> n >> m;
  grid.resize(n, vector<char>(m));
  pair<int,int> start, end;
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < m; ++j){ 
      cin >> grid[i][j];
      if(grid[i][j] == 'A') start = make_pair(i, j);
      if(grid[i][j] == 'B') end = make_pair(i, j);
    }
  }

  queue<pair<int,int>> q;
  vis[start.first][start.second] = true;
  q.push(start);

  while(!q.empty() && !done){
    auto [row, col] = q.front(); q.pop();
    for (int k = 0; k < 4; ++k) {
      int tox = col + dx[k]; int toy = row + dy[k];
      if(tox >= 0 && toy >= 0 && tox < m && toy < n &&  !vis[toy][tox] && grid[toy][tox]!= '#'){
        vis[toy][tox] = true;
        prev[toy][tox]= d[k];
        q.push({toy,tox});
        if(make_pair(toy,tox) == end){
          done = true; 
          break;
        }
      }
    }
  }

  if(!vis[end.first][end.second]) {
    cout << "NO\n";
    return;
  }

  stack<char> path;
  pair<int, int> curr = end;

  while(curr != start){
    char dir = prev[curr.first][curr.second];
    path.push(dir);
    int i = find(d.begin(), d.end(), dir) - d.begin();
    curr.first -= dy[i];
    curr.second -= dx[i];
  }
  
  cout << "YES\n";
  cout << path.size() << endl;
  while (!path.empty()) {
    cout << path.top(); path.pop();
  }
  cout << endl;

}

int main() {
  ios_base::sync_with_stdio(false);  cin.tie(NULL); 
  ll TC; TC = 1;
  //cin >> TC;
  while(TC--) solve();
}

